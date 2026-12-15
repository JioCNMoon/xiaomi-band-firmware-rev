// FUN_0c983e98 @ 0xc983e98  (thumb)

int FUN_0c983e98(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = (int *)*param_1;
  if (param_1 != piVar4) {
    piVar7 = (int *)0x0;
    iVar6 = -1;
    do {
      piVar8 = (int *)piVar4[3];
      if (piVar8 == (int *)0x0) {
LAB_0c983eb8:
        if (iVar6 < piVar4[5]) {
          iVar6 = piVar4[5];
          piVar7 = piVar4;
        }
      }
      else {
        iVar2 = *piVar8;
        while (iVar2 != 0) {
          iVar2 = func_0x0c597140(iVar2,param_2);
          if (iVar2 == 0) goto LAB_0c983eb8;
          piVar8 = piVar8 + 1;
          iVar2 = *piVar8;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (param_1 != piVar4);
    if (((piVar7 != (int *)0x0) && (piVar7[4] != 0)) &&
       (pcVar5 = *(code **)(piVar7[4] + 8), pcVar5 != (code *)0x0)) {
      iVar6 = (*pcVar5)(piVar7,param_2,param_3,param_4);
      if (-1 < iVar6) {
        return iVar6;
      }
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      if (param_2 == (byte *)0x0) {
        uVar3 = 0x811c9dc5;
      }
      else {
        uVar3 = 0x811c9dc5;
        bVar1 = *param_2;
        while (bVar1 != 0) {
          param_2 = param_2 + 1;
          uVar3 = (uVar3 ^ bVar1) * 0x1000193;
          bVar1 = *param_2;
        }
      }
      FUN_0ca46938(&uStack_38,0x10,0x2cbd31dc,uVar3);
      FUN_0ca4ef40(4,0,0x2ccefbec,0x2ce0f580,0x2ccefbe4,&uStack_38,piVar7[2],iVar6);
      return iVar6;
    }
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (param_2 == (byte *)0x0) {
    uVar3 = 0x811c9dc5;
  }
  else {
    uVar3 = 0x811c9dc5;
    bVar1 = *param_2;
    while (bVar1 != 0) {
      param_2 = param_2 + 1;
      uVar3 = (uVar3 ^ bVar1) * 0x1000193;
      bVar1 = *param_2;
    }
  }
  FUN_0ca46938(&uStack_38,0x10,0x2cbd31dc,uVar3);
  FUN_0ca4ef40(4,0,0x2ccefbc4,0x2ce0f580,0x2ccefbe4,&uStack_38);
  return -2;
}


