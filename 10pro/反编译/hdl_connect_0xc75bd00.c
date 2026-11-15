// hdl_connect @ 0xc75bd00  (FUN_0c3a2658)

void hdl_connect(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  if (param_3 == (undefined4 *)0x0) {
    if (puRam2013c2fc == (undefined4 *)0x0) {
      return;
    }
    func_0x0c77c7a0(*puRam2013c2fc,0);
    return;
  }
  puVar1 = (undefined4 *)func_0x0c75cc1c(param_3,4);
  if ((puVar1 == (undefined4 *)0x0) || (-1 < (int)(puVar1[2] << 0x1f))) {
    puVar1 = (undefined4 *)func_0x0c75cc1c(param_3,2);
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = func_0x0c756a24(param_3,0,0,0);
      if (iVar2 == 0) goto LAB_0c75bd62;
      puVar1 = (undefined4 *)func_0x0c72ac14(0x10);
      puVar1[2] = 1;
      puVar1[3] = iVar2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)(puVar1 + 1) = 2;
      func_0x0c72ac60(0x2013c2f4,puVar1);
      func_0x0c72a0f0(0x2cc8236c,puVar1);
    }
    if (puRam2013c2fc == puVar1) {
      func_0x0c77c7a0(*puVar1,0);
    }
    else {
      func_0x0c72a0f0(0x2cc82328,puVar1);
      uStack_20 = *param_3;
      uStack_1c = *(undefined2 *)(param_3 + 1);
      uStack_1a = 0x200;
      puRam2013c2fc = puVar1;
      func_0x0c77c898(&uStack_20);
      func_0x0c77c72c(&uStack_20,2,0);
    }
  }
  else {
    func_0x0c72a0f0(0x2cc82328,puVar1,*puVar1);
    puRam2013c2fc = puVar1;
  }
LAB_0c75bd62:
  func_0x0c780c60(param_3);
  return;
}


