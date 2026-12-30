// timeStamp @ 0xc2b8180  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timeStamp(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_30 [3];
  
  piVar1 = _FUN_0c2b83c4;
  if (param_1 == 0) {
    uVar6 = 0x2c6af358;
    uVar5 = 0x2c6d5f0b;
LAB_0c2b8194:
    FUN_0c06b0e8(3,uVar5,uVar6,0x2c6d7446);
  }
  else {
    if (*_FUN_0c2b83c4 == 0) {
      iVar2 = FUN_0c071170(0x3c);
      *piVar1 = iVar2;
      if (iVar2 == 0) {
        uVar6 = 0x2c6d5f55;
        uVar5 = 0x2c6d6126;
        goto LAB_0c2b8194;
      }
      FUN_0c066740(iVar2,0x3c);
    }
    FUN_0c06b0e8(6,0x2c6d6158,0x2c6d614a,0x2c6d7418);
    iVar9 = 0;
    iVar2 = iRam200cf5c8 + param_2 * 0x1c + -0x1c;
    iVar7 = param_2 + -1;
    while (((-1 < iVar7 && (param_2 + -3 <= iVar7)) &&
           (*(uint *)(iVar9 * -0x1c + iVar2 + 4) < 0x2a30))) {
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + -1;
    }
    FUN_0c06b0e8(6,0x2c6d6179,0x2c6d614a,0x2c6d7418,iVar9);
    uVar5 = FUN_0c0645e0(0x2c6d618a);
    uRam200cf60c = FUN_0c2a5720(param_1,0x2c6d6196,uVar5);
    FUN_0c2b4a14(uRam200cf60c,2,0x2c6d61ba);
    uVar5 = FUN_0c1bf09c(uRam200cf60c);
    FUN_0c1baf58(uVar5,0x128,0x27d1);
    FUN_0c1c2f4a(uVar5,0);
    FUN_0c1c2faa(uVar5,0);
    FUN_0c1f0074(uVar5,0);
    nuttx_audio_decode_open(uVar5,0x10);
    compass_test(uVar5,1);
    FUN_0c1c96dc(uVar5,0,0,2);
    FUN_0c1bafe2(uVar5,2,0,0x62);
    piVar1 = _FUN_0c2b83c4;
    for (iVar7 = 0; iVar9 != iVar7; iVar7 = iVar7 + 1) {
      uVar6 = FUN_0c1bf09c(uVar5);
      FUN_0c1baf58(uVar6,0x128,0x27d1);
      FUN_0c1c2f4a(uVar6,0);
      FUN_0c1c2faa(uVar6,0);
      FUN_0c1f0074(uVar6,0);
      nuttx_audio_decode_open(uVar6,2);
      compass_test(uVar6,1);
      FUN_0c1c96dc(uVar6,0,0,2);
      uVar3 = FUN_0c2b20fc(uVar6,*(undefined4 *)(iVar2 + 4));
      FUN_0c1b913a(uVar3,0x128);
      get_connect_state(uVar3,3);
      aiStack_30[0] = *(char *)(iVar2 + 0x13) * 900 + *(int *)(iVar2 + 8);
      aiStack_30[1] = 0;
      iVar4 = FUN_0c06e718(aiStack_30);
      iVar10 = *piVar1 + iVar7 * 4;
      *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar4 + 4);
      aiStack_30[0] = *(char *)(iVar2 + 0x13) * 900 + *(int *)(iVar2 + 0xc);
      aiStack_30[1] = 0;
      iVar4 = FUN_0c06e718(aiStack_30);
      iVar10 = *piVar1;
      iVar8 = iVar7 * 4 + iVar10;
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar4 + 4);
      uVar6 = FUN_0c1debbc(uVar6);
      *(undefined4 *)(iVar10 + iVar7 * 4) = uVar6;
      FUN_0c1b913a(*(undefined4 *)(*piVar1 + iVar7 * 4),0x128);
      uVar3 = *(undefined4 *)(*piVar1 + iVar7 * 4);
      uVar6 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar3,uVar6,0);
      FUN_0c1c303a(*(undefined4 *)(*piVar1 + iVar7 * 4),0xff666666,0);
      get_connect_state(*(undefined4 *)(*piVar1 + iVar7 * 4),0);
      iVar2 = iVar2 + -0x1c;
    }
  }
  return;
}


