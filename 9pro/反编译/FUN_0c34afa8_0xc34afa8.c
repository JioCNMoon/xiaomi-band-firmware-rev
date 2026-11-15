//  @ 0xc34afa8  (thumb)

undefined4
FUN_0c34afa8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint auStack_24 [2];
  
  auStack_24[0] = param_2;
  iVar1 = FUN_0c34a938();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_5 == 2) {
    uVar6 = *param_6;
    uVar7 = param_6[1];
    uVar8 = func_0x0c35c45e(uVar6,uVar7);
    if (((int)uVar8 != 0) &&
       (iVar2 = func_0x0c35c476(param_1,(int)((ulonglong)uVar8 >> 0x20),param_6[2],param_6[3]),
       iVar2 != 0)) {
      func_0x0c35ca36(param_1,auStack_24,uVar6,uVar7);
      if (auStack_24[0] < 2) {
        iVar2 = auStack_24[0] * 0x90 + iVar1;
        uVar6 = *(undefined4 *)(iVar2 + 0x78);
        uVar7 = *(undefined4 *)(iVar2 + 0x7c);
        uVar8 = func_0x0c35c476(param_1,extraout_r1,uVar6,uVar7);
        iVar2 = (int)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) {
          func_0x0c35baf8(param_1,iVar2,uVar6,uVar7);
          iVar2 = extraout_r1_00;
        }
        piVar4 = (int *)param_6[2];
        uVar3 = param_6[3];
        if (0xfffffff4 < uVar3) {
          iVar2 = *piVar4;
        }
        iVar5 = auStack_24[0] * 0x90 + iVar1;
        if (0xfffffff4 < uVar3) {
          *piVar4 = iVar2 + 1;
        }
        *(int **)(iVar5 + 0x78) = piVar4;
        *(uint *)(iVar5 + 0x7c) = uVar3;
        iVar5 = auStack_24[0] * 0x90;
        iVar2 = iVar1 + iVar5;
        if (*(char *)(iVar2 + 0x80) == '\0') {
          *(uint *)(iVar2 + 0x6c) = auStack_24[0];
          uVar6 = func_0x0c360960(param_1);
          iVar2 = func_0x0c093208(uVar6,iVar5 + 8 + iVar1,0x2c646fbc,&UNK_0c3cee8d);
          if (iVar2 != 0) {
            uVar6 = func_0x0c14da0e(param_1,0x2c705a81,auStack_24[0]);
            return uVar6;
          }
          *(undefined1 *)(auStack_24[0] * 0x90 + iVar1 + 0x80) = 1;
        }
        return 1;
      }
      uVar6 = 0x2c705a68;
      goto LAB_0c34afe2;
    }
  }
  uVar6 = 0x2c70b2ce;
LAB_0c34afe2:
  uVar6 = func_0x0c14da0e(param_1,uVar6);
  return uVar6;
}


