// FUN_0c5e5178 @ 0xc5e5178  (thumb)

void FUN_0c5e5178(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_0ca4ef40(3,0,0x2cc3e61c,0x2cc3e42c,bRam20104dad);
  if (2 < bRam20104dad) {
    return;
  }
  *(undefined1 *)(param_1 + 0x1bc) = 1;
  uStack_2c = 1;
  uRam20104dac = 0;
  FUN_0c54f124(param_1,0x2cd93e0c,0x19,0);
  FUN_0c54f124(param_1,0x2cdbc2ac,0,0);
  uStack_20 = *(undefined4 *)(iRam20104da8 + 0x1b8);
  uStack_44 = 0;
  iStack_48 = param_1;
  FUN_0ca4ef40(3,0,0x2cc3e648,0x2cc3e42c,uStack_20);
  auStack_30[0] = 2;
  uStack_24 = *(undefined4 *)(iRam20104da8 + 0x1b4);
  *(undefined4 *)(iRam20104da8 + 400) = uStack_24;
  FUN_0ca4ef40(3,0,0x2cc3e514,0x2cc3e42c,uStack_24,uStack_24);
  uVar4 = (uint)uRam2ce0a76c;
  uVar1 = FUN_0c287554(*(undefined4 *)(iRam20104da8 + 0x18c),auStack_30,uVar4);
  if (uVar1 != uVar4) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e538,0x2cc3e42c,0xffffffff,*puVar2,*(undefined4 *)(iRam20104da8 + 0x184))
    ;
  }
  uVar5 = *(undefined4 *)(iRam20104da8 + 0x180);
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_0ca61a5c(1,&uStack_40);
  uVar1 = iStack_38 / 1000000;
  iVar3 = iStack_3c +
          ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
           (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_40 * 0x7c,uStack_40);
  FUN_0caffebc(uVar5,iVar3,uStack_40 * 1000 + uVar1,
               (iVar3 * 8 | uStack_40 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1),6);
  FUN_0c5e4328(&iStack_48);
  uStack_44 = CONCAT31(uStack_44._1_3_,1);
  FUN_0c5e4328(&iStack_48);
  iVar3 = iRam20104da8;
  *(undefined4 *)(iRam20104da8 + 0x1b4) = 0;
  *(undefined4 *)(iVar3 + 0x1b8) = 0;
  uRam20104db8 = 0;
  *(undefined1 *)(iVar3 + 0x194) = 0;
  *(undefined4 *)(iVar3 + 400) = 0;
  return;
}


