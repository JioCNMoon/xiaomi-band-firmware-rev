//  @ 0xc3d17d0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c3d184c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c3d17d0(float param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar6 = 0;
  uVar8 = 0;
  do {
    uStack_3c = (undefined4)((ulonglong)uVar8 >> 0x20);
    uStack_40 = (undefined4)uVar8;
    uVar4 = 1;
    iVar1 = 1;
    uVar7 = uVar6 & 0xff;
    while( true ) {
      if (param_4 < uVar4) break;
      iVar1 = uVar4 * iVar1;
      uVar4 = uVar4 + 1;
    }
    uVar8 = func_0x0c485fe4(iVar1);
    uVar4 = 1;
    iVar1 = 1;
    while( true ) {
      if (uVar7 < uVar4) break;
      iVar1 = uVar4 * iVar1;
      uVar4 = uVar4 + 1;
    }
    uVar4 = 1;
    iVar3 = 1;
    while( true ) {
      if (param_4 - uVar7 < uVar4) break;
      iVar3 = uVar4 * iVar3;
      uVar4 = uVar4 + 1;
    }
    uVar9 = func_0x0c485fe4(iVar3 * iVar1);
    uVar9 = func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                            (int)((ulonglong)uVar9 >> 0x20));
    uVar8 = func_0x0c485fe4(uVar7);
    uVar2 = func_0x0c486028();
    uVar8 = func_0x0c48f2f8(uVar2,param_2,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar8 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar5);
    uVar9 = func_0x0c486004(param_4 - uVar7);
    uVar2 = func_0x0c486028(1.0 - param_1);
    func_0x0c48f2f8(uVar2,uVar5,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar9 = func_0x0c486004(*(undefined4 *)(param_3 + uVar7 * 4));
    uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),extraout_s0,extraout_s1);
    uVar8 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                            (int)((ulonglong)uVar8 >> 0x20));
    uVar8 = func_0x0c485d6c(uStack_40,uStack_3c,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar6 = uVar6 + 1;
    param_2 = extraout_s1;
  } while ((uVar6 & 0xff) <= param_4);
  func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
  func_0x0c486638();
  return;
}


