// FUN_0c760200 @ 0xc760200  (thumb)

void FUN_0c760200(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined1 unaff_r9;
  
  for (; unaff_r4 != (undefined4 *)0x0; unaff_r4 = (undefined4 *)unaff_r4[-1]) {
    while (*(ushort *)((int)unaff_r4 + 6) == param_4) {
      FUN_0c72af30(param_1 + 0x28,unaff_r4);
      if ((int)((uint)*(byte *)((int)unaff_r4 + 10) << 0x1f) < 0) {
        status_init(*unaff_r4);
      }
      else {
        FUN_0c72b3ac(unaff_r4);
      }
      FUN_0c72c0bc(unaff_r4);
      status_init(unaff_r4 + -1);
      param_1 = *(int *)*unaff_r8;
      unaff_r4 = *(undefined4 **)(param_1 + 0x28);
      if (unaff_r4 == (undefined4 *)0x0) goto LAB_0c760236;
      param_4 = (uint)*(ushort *)((int)unaff_r5 + 6);
    }
  }
LAB_0c760236:
  uVar1 = FUN_0c760140();
  puVar2 = (undefined2 *)ctrl_data_init(4);
  if (unaff_r6 != 0) {
    uVar1 = (undefined2)unaff_r6;
  }
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *puVar2 = uVar1;
  *(undefined1 *)(puVar2 + 1) = unaff_r9;
  if ((code *)*unaff_r5 != (code *)0x0) {
    (*(code *)*unaff_r5)(*(undefined2 *)(unaff_r5 + 1));
    status_init(unaff_r5 + -1);
    return;
  }
  status_init();
  status_init(unaff_r5 + -1);
  return;
}


