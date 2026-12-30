// FUN_0c118350 @ 0xc118350  (thumb)

undefined4 FUN_0c118350(undefined1 param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = param_3 + 2U & 0xff;
  puVar1 = (undefined2 *)FUN_0c10e820(uVar5 + 0xc);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 3;
  }
  else {
    *puVar1 = 0x4000;
    puVar1[1] = (short)uVar5 + 3;
    puVar1[2] = 1;
    puVar1[3] = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0x21;
    *(undefined1 *)(puVar1 + 5) = 1;
    *(char *)((int)puVar1 + 0xb) = (char)(param_3 + 2U);
    *(undefined1 *)(puVar1 + 6) = param_1;
    if (uVar5 == 2) {
      *(undefined1 *)((int)puVar1 + 0xd) = 0;
    }
    else {
      puVar4 = (undefined1 *)((int)puVar1 + 0xd);
      *puVar4 = param_2;
      for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
        puVar4 = puVar4 + 1;
        *puVar4 = *(undefined1 *)(param_4 + iVar3);
      }
    }
    FUN_0c118098();
    uVar2 = 0;
  }
  return uVar2;
}


