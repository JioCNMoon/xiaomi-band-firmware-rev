//  @ 0xc17d5dc  (thumb)

undefined4
FUN_0c17d5dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uStack_58;
  int iStack_54;
  uint auStack_50 [9];
  
  if (param_8 != -1) {
    param_7 = 0;
  }
  if (((int)((uint)*(byte *)(param_5 + 5) << 0x1d) < 0) &&
     (iVar2 = *(int *)((uint)*(ushort *)(param_5 + 6) * 0x18 +
                       *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14), iVar2 != 0)) {
    if (*(int *)(iVar2 + 4) == 0) {
      uVar5 = 0x13;
    }
    else {
      uVar5 = 3;
    }
  }
  else {
    uVar5 = 0x13;
  }
  uVar7 = func_0x0c14ddac(param_1,&iStack_54,&uStack_58,param_5,uVar5);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    for (uVar6 = 0; uVar1 = uStack_58, uVar6 < uStack_58; uVar6 = uVar6 + 1) {
      if (param_7 == 0) {
LAB_0c17d692:
        iVar2 = uVar6 * 8 + iStack_54;
        if ((uVar5 & 0x10) == 0) {
          uVar7 = func_0x0c14d7a0(param_1,auStack_50,param_5,*(undefined4 *)(iVar2 + 4));
          uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if (-1 < (int)uVar7) {
            if (((int)uVar7 != 0) &&
               (uVar3 = auStack_50[0] & 4, func_0x0c1521ee(param_1,auStack_50),
               uVar4 = extraout_r1_00, uVar3 != 0)) goto LAB_0c17d69e;
            goto LAB_0c17d68c;
          }
        }
        else {
LAB_0c17d69e:
          func_0x0c14ec14(param_1,uVar4,param_5,param_6,*(undefined4 *)(iVar2 + 4));
          if (extraout_r1 != 6) {
            if (param_9 == 0) {
              uVar7 = func_0x0c156150(param_1,extraout_r1,param_3,param_4,*(undefined4 *)(iVar2 + 4)
                                     );
            }
            else {
              uVar7 = func_0x0c14ac8a(param_1,extraout_r1,param_3,param_4,*(undefined4 *)(iVar2 + 4)
                                     );
            }
            goto LAB_0c17d68a;
          }
        }
LAB_0c17d6bc:
        func_0x0c14bca0(param_1,iStack_54,uVar1);
        goto LAB_0c17d6c6;
      }
      uVar7 = func_0x0c14d7a0(param_1,0,param_7,*(undefined4 *)(iStack_54 + uVar6 * 8 + 4));
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) goto LAB_0c17d692;
LAB_0c17d68a:
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 < 0) goto LAB_0c17d6bc;
LAB_0c17d68c:
    }
    func_0x0c14bca0(param_1,iStack_54,uStack_58);
    uVar4 = 0;
  }
  else {
LAB_0c17d6c6:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


