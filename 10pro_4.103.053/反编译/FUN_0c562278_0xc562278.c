// FUN_0c562278 @ 0xc562278  (thumb)

int FUN_0c562278(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  if (param_5 == 0 && param_6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2fec8,0x2cc2ef2c);
    return 0;
  }
  uVar9 = FUN_0c9c1e5c(0x200);
  iVar1 = (int)uVar9;
  iVar2 = FUN_0ca27eb8(param_2,(int)((ulonglong)uVar9 >> 0x20),param_3,param_4,0);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar7 = *puVar4;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc2fedc,0x2cc2ef2c,uVar7,uVar5);
  }
  else {
    uVar6 = param_5;
    if ((int)(uint)(param_5 < 0x201) <= param_6) {
      uVar6 = 0x200;
    }
    uVar6 = FUN_0ca28e80(param_2,iVar1,uVar6);
    if (((int)(uint)(param_5 == 0) <= param_6) && (0 < (int)uVar6)) {
      while( true ) {
        bVar8 = param_5 < uVar6;
        param_5 = param_5 - uVar6;
        param_6 = (param_6 - ((int)uVar6 >> 0x1f)) - (uint)bVar8;
        uVar3 = FUN_0ca2a76c(param_1,iVar1,uVar6);
        if ((int)uVar6 >> 0x1f != (int)uVar3 >> 0x1f || uVar6 != uVar3) break;
        uVar6 = param_5;
        if ((int)(uint)(param_5 < 0x201) <= param_6) {
          uVar6 = 0x200;
        }
        uVar6 = FUN_0ca28e80(param_2,iVar1,uVar6);
        if ((param_6 < (int)(uint)(param_5 == 0)) || ((int)uVar6 < 1)) goto LAB_0c56234a;
      }
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2fef4,0x2cc2ef2c,param_1,*puVar4);
      iVar2 = -1;
    }
  }
LAB_0c56234a:
  if (iVar1 != 0) {
    FUN_0c9c1e9c(iVar1);
  }
  return iVar2;
}


