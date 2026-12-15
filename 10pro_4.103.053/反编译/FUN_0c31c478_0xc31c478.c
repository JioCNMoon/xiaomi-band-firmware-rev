// FUN_0c31c478 @ 0xc31c478  (thumb)

void FUN_0c31c478(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  uint extraout_r1;
  int iStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0xa4) << 0x19) goto LAB_0c31c5c4;
  do {
    bVar1 = *(byte *)(param_1 + 0x17e);
    iStack_1c = *(int *)(param_1 + 0x140);
    uStack_14 = CONCAT13(bVar1,CONCAT12(*(undefined1 *)(param_1 + 0x17f),
                                        *(undefined2 *)(param_1 + 0x17b)));
    if (bVar1 < 8) {
      cVar2 = *(char *)(param_1 + 0x178);
      uStack_18 = iStack_1c * (uint)bVar1 + 7 >> 3;
      uVar3 = *(uint *)(param_1 + 0x144);
    }
    else {
      uStack_18 = iStack_1c * (uint)(bVar1 >> 3);
      cVar2 = *(char *)(param_1 + 0x178);
      uVar3 = *(uint *)(param_1 + 0x144);
    }
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0xa8) << 0x1e < 0)) {
      switch(*(undefined1 *)(param_1 + 0x179)) {
      case 0:
        if ((uVar3 & 7) != 0) {
LAB_0c31c618:
          FUN_0c3270d4(param_1);
          return;
        }
        break;
      case 1:
        if (((uVar3 & 7) != 0) || (*(uint *)(param_1 + 300) < 5)) goto LAB_0c31c618;
        break;
      case 2:
        if ((uVar3 & 7) != 4) goto LAB_0c31c618;
        break;
      case 3:
        if (((uVar3 & 3) != 0) || (*(uint *)(param_1 + 300) < 3)) goto LAB_0c31c618;
        break;
      case 4:
        if ((uVar3 & 3) != 2) goto LAB_0c31c618;
        break;
      case 5:
        if (((int)(uVar3 << 0x1f) < 0) || (*(uint *)(param_1 + 300) < 2)) goto LAB_0c31c618;
        break;
      default:
        goto LAB_0c31c674;
      }
    }
LAB_0c31c504:
    if (-1 < *(int *)(param_1 + 0xa0) << 0x1d) {
      FUN_0c31bab8(param_1,0x2cbf6944);
LAB_0c31c664:
      FUN_0c31bab8(param_1,0x2cbf6984);
LAB_0c31c66c:
      FUN_0c31bab8(param_1,0x2cbf6968);
      uVar3 = extraout_r1;
LAB_0c31c674:
      if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c31c618;
      goto LAB_0c31c504;
    }
    **(undefined1 **)(param_1 + 0x150) = 0xff;
    FUN_0c326e7c(param_1,*(undefined4 *)(param_1 + 0x150),uStack_18 + 1);
    pbVar4 = *(byte **)(param_1 + 0x150);
    bVar1 = *pbVar4;
    if (bVar1 != 0) {
      if (bVar1 < 5) {
        FUN_0c326e10(param_1,&iStack_1c,pbVar4 + 1,*(int *)(param_1 + 0x14c) + 1,bVar1);
        pbVar4 = *(byte **)(param_1 + 0x150);
        goto LAB_0c31c548;
      }
      goto LAB_0c31c66c;
    }
LAB_0c31c548:
    func_0x0c595e30(*(undefined4 *)(param_1 + 0x14c),pbVar4,uStack_18 + 1);
    if ((*(int *)(param_1 + 0x280) << 0x1d < 0) && (*(char *)(param_1 + 0x284) == '@')) {
      FUN_0c31c0e0(&iStack_1c,*(int *)(param_1 + 0x150) + 1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0c321154(param_1,&iStack_1c);
    }
    if (*(byte *)(param_1 + 0x183) == 0) {
      *(byte *)(param_1 + 0x183) = uStack_14._3_1_;
      if (*(byte *)(param_1 + 0x182) < uStack_14._3_1_) goto LAB_0c31c664;
      goto LAB_0c31c57e;
    }
    if (*(byte *)(param_1 + 0x183) == uStack_14._3_1_) {
LAB_0c31c57e:
      if ((*(char *)(param_1 + 0x178) == '\0') || (-1 < *(int *)(param_1 + 0xa8) << 0x1e)) {
        if (param_2 != 0) {
          FUN_0c326670(param_1,param_2,0xffffffff);
        }
      }
      else {
        if (*(byte *)(param_1 + 0x179) < 6) {
          FUN_0c326ae8(&iStack_1c,*(int *)(param_1 + 0x150) + 1);
        }
        if (param_2 != 0) {
          FUN_0c326670(param_1,param_2,0);
        }
      }
      FUN_0c3270d4(param_1);
      if (*(code **)(param_1 + 0x1ec) != (code *)0x0) {
        (**(code **)(param_1 + 0x1ec))
                  (param_1,*(undefined4 *)(param_1 + 0x144),*(undefined1 *)(param_1 + 0x179));
      }
      return;
    }
    FUN_0c31bab8(param_1,0x2cbf699c);
LAB_0c31c5c4:
    FUN_0c3273c4();
  } while( true );
}


