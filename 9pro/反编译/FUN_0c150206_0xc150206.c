// FUN_0c150206 @ 0xc150206  (thumb)

undefined4
FUN_0c150206(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [28];
  
  uVar6 = CONCAT44(param_4,param_3);
  if (param_4 != -7) {
    uVar6 = startup_upgrade_fail_cb();
    iVar5 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar5 == 6) goto LAB_0c15028c;
  }
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  iVar1 = func_0x0c434888(param_2);
  iVar2 = func_0x0c434888(param_5);
  uVar7 = FUN_0c14e8e4(param_1,auStack_40,(*(uint *)(iVar4 + 4) & 0x7fffffff) + iVar1 + iVar2,
                       *(byte *)(iVar4 + 7) >> 7);
  uVar6 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),iVar4);
  if ((int)uVar7 == 0) {
    FUN_0c14e67a(auStack_40,param_2,iVar1);
    FUN_0c14e708(auStack_40,iVar4,0,*(uint *)(iVar4 + 4) & 0x7fffffff);
    FUN_0c14e67a(auStack_40,param_5,iVar2);
    FUN_0c14c0d0(param_1,extraout_r1,iVar4,iVar5);
    uVar3 = FUN_0c14efb0(auStack_40);
    return uVar3;
  }
LAB_0c15028c:
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6,iVar5);
  return 0;
}


