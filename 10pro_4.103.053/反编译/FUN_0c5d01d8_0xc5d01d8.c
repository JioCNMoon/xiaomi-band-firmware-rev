// FUN_0c5d01d8 @ 0xc5d01d8  (thumb)

void FUN_0c5d01d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined8 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  int aiStack_30 [3];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  iVar1 = iRam20104d6c;
  bVar7 = *(char *)(iRam20104d6c + 0x71) == '\x02';
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (bVar7) {
    FUN_0c5cff8c(iRam20104d6c);
  }
  iVar2 = *(int *)(iVar1 + 0x38);
  aiStack_30[0] = iVar1;
  aiStack_30[1] = 0;
  if (iVar2 < 0) {
    if (*(int *)(iVar1 + 0x58) == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x5c) == 0) {
      return;
    }
    FUN_0c5ced88(aiStack_30);
    FUN_0c561320(*(undefined4 *)(iVar1 + 0x5c));
    iVar2 = *(int *)(iVar1 + 0x38);
    *(undefined1 *)(iVar1 + 0x60) = 1;
    if (iVar2 < 0) {
      return;
    }
  }
  uVar3 = FUN_0ca2a76c(iVar2,&uStack_10,0x11);
  FUN_0ca4ef40(6,0,0x2cc3c7d4,0x2cc30850,uStack_4 >> 0x10 & 0xff,uVar3);
  if ((param_5._1_4_ != 0) && ((uint)(byte)param_5 + (uStack_4 >> 0x18) * 0x100 != 0)) {
    uVar5 = FUN_0ca2a76c(*(undefined4 *)(iVar1 + 0x38));
    FUN_0ca4ef40(6,0,0x2cc3c7e8,0x2cc30850,uVar5,uVar3);
  }
  uVar6 = uStack_4 >> 0x10 & 0xff;
  if ((((uVar6 == 3) || (uVar6 == 0x65)) || (uVar6 - 0x10 < 2)) &&
     (iVar2 = FUN_0ca2ac70(*(undefined4 *)(iVar1 + 0x38)), iVar2 < 0)) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3c7f8,0x2cc30850,*puVar4,uVar3);
  }
  if ((*(int *)(iVar1 + 0x4c) != 0) && (*(int *)(iVar1 + 0x50) != 0)) {
    FUN_0c561320();
    *(undefined1 *)(iVar1 + 0x54) = 1;
  }
  if (bVar7) {
    FUN_0c5d00b0(iVar1);
  }
  return;
}


