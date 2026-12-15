// FUN_0ca5a060 @ 0xca5a060  (thumb)

uint FUN_0ca5a060(int param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r6;
  int unaff_r8;
  uint uVar4;
  int unaff_r10;
  uint unaff_r11;
  int iVar5;
  ushort uStack_6c;
  undefined2 uStack_6a;
  ushort *puStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [52];
  
  uVar4 = param_3 + 2;
  if (uVar4 < 9) {
    unaff_r6 = param_3;
    unaff_r8 = param_1;
    unaff_r10 = param_2;
    unaff_r11 = param_4;
    if (param_3 != 0) {
      uVar3 = 0;
      iVar5 = param_2;
      do {
        piVar1 = (int *)(iVar5 + 4);
        iVar5 = iVar5 + 8;
        uVar3 = uVar3 + *piVar1;
      } while (param_2 + param_3 * 8 != iVar5);
      iVar5 = uVar3 + 4;
      goto LAB_0ca5a096;
    }
  }
  else {
    param_3 = 0;
    FUN_0ca3dfe4(0x2ccfdff4,0x88);
  }
  iVar5 = 4;
  uVar3 = param_3;
LAB_0ca5a096:
  uStack_6c = func_0x0cbbb1f8(unaff_r8 + 0x78);
  uStack_5c = (uint)uStack_6c;
  if (unaff_r11 < iVar5 + uStack_5c) {
    uVar4 = 0xffffffa6;
  }
  else {
    uStack_64 = 4;
    puStack_68 = &uStack_6c;
    uStack_6a = (undefined2)uVar3;
    iStack_60 = unaff_r8 + 0x78;
    func_0x0cbbb388(auStack_58,unaff_r10,unaff_r6 << 3);
    uVar2 = FUN_0ca2a648(unaff_r8 + 0x58,&puStack_68,uVar4);
    uVar4 = uVar3 & ~((int)uVar2 >> 0x20);
    if ((int)uVar2 < 0) {
      uVar4 = uVar2;
    }
  }
  return uVar4;
}


