// FUN_0c56bde8 @ 0xc56bde8  (thumb)

int FUN_0c56bde8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  byte bStack_21;
  
  iVar1 = func_0x0c5975d8();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc31838,0x2cc31830);
  }
  else {
    uVar6 = (uint)*(byte *)(iVar1 + param_1 + -1);
    if (uVar6 - 0x30 < 10) {
      if (uVar6 - 0x34 < 3) {
        uVar8 = FUN_0ca284b8(param_1,0x403);
        iVar1 = (int)uVar8;
        if (iVar1 < 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc31870,0x2cc31830,*puVar3);
          return iVar1;
        }
        iVar7 = (0x31 < uVar6) - 1;
        FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar8 >> 0x20),uVar6 - 0x32,iVar7,0);
        if (extraout_r1 < 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc31880,0x2cc31830,*puVar3);
        }
        else {
          bStack_21 = 0;
          iVar2 = FUN_0ca28b64(iVar1,&bStack_21,1);
          if (iVar2 == 1) {
            if (bStack_21 != param_2) {
              FUN_0ca4ef40(6,0,0x2cc318a0,0x2cc31830,param_2,param_1);
              bStack_21 = (byte)param_2;
              iVar7 = FUN_0ca2a76c(iVar1,&bStack_21,1);
              if (iVar7 != 1) {
                puVar3 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2cc318b8,0x2cc31830,*puVar3,param_1);
              }
            }
          }
          else {
            puVar3 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cc31890,0x2cc31830,*puVar3,iVar7);
          }
        }
        uVar4 = FUN_0ca6657c(uRam200b8060);
        iVar1 = FUN_0ca0f7a0(uVar4,iVar1);
        if (iVar1 < 0) {
          piVar5 = (int *)FUN_0ca40254();
          *piVar5 = -iVar1;
          iVar1 = -1;
        }
        return iVar1;
      }
      FUN_0ca4ef40(3,0,0x2cc3185c,0x2cc31830,0xffffffff);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc31848,0x2cc31830,uVar6);
    }
  }
  return -1;
}


