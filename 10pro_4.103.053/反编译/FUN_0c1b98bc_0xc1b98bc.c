// FUN_0c1b98bc @ 0xc1b98bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff4e) */
/* WARNING: Removing unreachable block (ram,0x0c19ff36) */

undefined4 FUN_0c1b98bc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  bool bVar5;
  undefined8 uVar6;
  int aiStack_2c [2];
  
  iVar3 = FUN_0c19d3ac();
  if (iVar3 != param_3) {
    bVar5 = true;
LAB_0c1b98f2:
    do {
      iVar4 = FUN_0c19d6c0(param_1,param_3);
      if (iVar4 == 3) {
        iVar4 = FUN_0c19d7c8(param_1,param_3);
        if (iVar4 == 0) {
          uVar6 = FUN_0c19dba8(param_1,param_3,0);
          iVar4 = FUN_0ca47ba0(param_2,0x2cbbd4d0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        }
        else {
          uVar6 = FUN_0c19dc40(param_1,param_3,0);
          iVar4 = FUN_0ca47ba0(param_2,0x2cbe9dcc,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        }
        if (bVar5) {
          param_3 = param_3 + 1;
          bVar5 = 0 < iVar4;
          if (iVar3 == param_3) break;
          goto LAB_0c1b98f2;
        }
      }
      else {
        uVar2 = FUN_0c1a0230(param_1,param_3,aiStack_2c);
        if (bVar5) {
          iVar4 = FUN_0ca47704(uVar2,1,aiStack_2c[0],param_2);
          bVar5 = aiStack_2c[0] == iVar4;
        }
      }
      param_3 = param_3 + 1;
    } while (iVar3 != param_3);
    if (!bVar5) {
      piVar1 = (int *)FUN_0ca40254();
      iVar3 = *piVar1;
      FUN_0c19e0bc(param_1);
      uVar2 = FUN_0ca4e8c0(iVar3);
      FUN_0c19e154(param_1,uVar2);
      FUN_0c19e0f0(param_1,extraout_r1,iVar3,iVar3 >> 0x1f);
      return 3;
    }
  }
  return 1;
}


