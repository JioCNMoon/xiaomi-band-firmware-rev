// FUN_0c33605c @ 0xc33605c  (thumb)

void FUN_0c33605c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iStack_20;
  undefined4 auStack_1c [2];
  
  FUN_0c33103c((uint)(param_3 << 0x10) >> 0x18,auStack_1c,&iStack_20);
  if (iStack_20 != 0) {
    if ((uint)(param_3 << 8) >> 0x18 == 2) {
      FUN_0c335f3c(auStack_1c[0],*(undefined1 *)(param_4 + 2));
    }
    else if (6 < *(ushort *)(param_4 + 2)) {
      uVar1 = FUN_0c071170(0x18);
      *(undefined4 *)(iStack_20 + 0x24) = uVar1;
      func_0x0c4349c0(uVar1,0,0x18);
      **(undefined2 **)(iStack_20 + 0x24) = 0x18;
      *(ushort *)(*(int *)(iStack_20 + 0x24) + 0x10) = (ushort)*(byte *)(param_4 + 7);
      *(undefined2 *)(*(int *)(iStack_20 + 0x24) + 10) = *(undefined2 *)(param_4 + 8);
      *(undefined2 *)(*(int *)(iStack_20 + 0x24) + 0xc) = *(undefined2 *)(param_4 + 10);
      *(undefined2 *)(*(int *)(iStack_20 + 0x24) + 0xe) = *(undefined2 *)(param_4 + 0xc);
    }
  }
  FUN_0c070790(param_4);
  return;
}


