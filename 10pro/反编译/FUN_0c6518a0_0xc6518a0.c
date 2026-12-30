// FUN_0c6518a0 @ 0xc6518a0  (thumb)

int FUN_0c6518a0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_20;
  undefined1 uStack_1c;
  
  FUN_0c130d20(6,0x2cc16254,0x2cb9da58,0x2cd4b804);
  iVar1 = FUN_0c603830();
  uVar3 = *(uint *)(iVar1 + 0x2c);
  if (uVar3 == param_1) {
    uStack_20 = (uint)*(ushort *)(param_2 + 8);
    uStack_1c = *(undefined1 *)(param_2 + 10);
    iVar1 = FUN_0c603830();
    iVar1 = FUN_0c727434(*(undefined1 *)(iVar1 + 8),uVar3 & 0xffff,&uStack_20,5);
    FUN_0c130d20(6,0x2cc1628c,0x2cb9da58,0x2cd4b804,uStack_20,uStack_1c);
    if (iVar1 != 0) {
      uVar2 = 6;
LAB_0c651902:
      FUN_0c130d20(uVar2,0x2cc16210,0x2cb9da58,0x2cd4b804,iVar1);
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_0c603830();
    uVar3 = *(uint *)(iVar1 + 0x30);
    if (uVar3 == param_1) {
      uStack_20 = CONCAT31(uStack_20._1_3_,*(undefined1 *)(param_3 + 8));
      FUN_0c130d20(6,0x2cc162c0,0x2cb9da58,0x2cd4b804,*(undefined1 *)(param_3 + 8));
      iVar1 = FUN_0c603830();
      iVar1 = FUN_0c727434(*(undefined1 *)(iVar1 + 8),uVar3 & 0xffff,&uStack_20,1);
      if (iVar1 != 0) {
        uVar2 = 3;
        goto LAB_0c651902;
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1614c,0x2cb9da58,0x2cd4b804,param_1);
      iVar1 = -1;
    }
  }
  return iVar1;
}


