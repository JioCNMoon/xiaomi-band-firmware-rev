// FUN_0c336fac @ 0xc336fac  (thumb)

void FUN_0c336fac(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(param_4 + 0x18) = param_3;
  if (*(int *)(unaff_r4 + 0x20) << 0x19 < 0) {
    FUN_0c331b20();
  }
  *(uint *)(unaff_r4 + 0x20) = *(uint *)(unaff_r4 + 0x20) | 8;
  uVar2 = FUN_0c330e2e(unaff_r5 + 4,(undefined1 *)((int)unaff_r5 + 0x17));
  *(char *)(unaff_r5 + 0x18) = (char)uVar2;
  if (uVar2 != 0x82) {
    if (uVar2 < 0x83) {
      if (uVar2 < 2) {
        *(uint *)(unaff_r4 + 0x20) = *(uint *)(unaff_r4 + 0x20) & 0xfffffff7;
      }
      else if (uVar2 != 0x81) {
        return;
      }
      if (-1 < (int)(*(uint *)(unaff_r4 + 0x20) << 0x1b)) {
        *(uint *)(unaff_r4 + 0x20) = *(uint *)(unaff_r4 + 0x20) | 0x8000;
        uVar3 = FUN_0c33191e();
        uVar4 = 6;
        iVar5 = *piRam200d5350;
        goto LAB_0c336f76;
      }
      goto LAB_0c336fca;
    }
    if (uVar2 != 0x83) {
      return;
    }
    if ((*(uint *)(unaff_r4 + 0x20) & 0x10) != 0) goto LAB_0c336fca;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c33191e();
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    iVar5 = *piRam200d5350;
    goto LAB_0c336f76;
  }
  uVar3 = FUN_0c33191e();
  cVar1 = (char)unaff_r5[6];
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    if (*(char *)((int)unaff_r5 + 0x11) != '\x02') {
      uVar2 = 0;
      goto LAB_0c33701a;
    }
    if (cVar1 != '\x02') goto LAB_0c337018;
  }
  else {
LAB_0c337018:
    uVar2 = 1;
LAB_0c33701a:
    if (((*(uint *)(unaff_r4 + 0x20) ^ 0x40) << 0x19) >> 0x1f == uVar2) {
      *(undefined4 *)(unaff_r7 + 4) = uVar3;
      FUN_0c30eb8c();
      iVar5 = *(int *)(unaff_r7 + 4);
      if (999999 < *unaff_r5) {
        uVar2 = *unaff_r5 % 1000000;
        *(undefined1 *)((int)unaff_r5 + 3) = 0;
        *(char *)((int)unaff_r5 + 2) = (char)(uVar2 >> 0x10);
        *(char *)((int)unaff_r5 + 1) = (char)(uVar2 >> 8);
        *(char *)unaff_r5 = (char)uVar2;
      }
      *(int *)(unaff_r7 + 4) = iVar5;
      FUN_0c330f58(iVar5 + 8);
      FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),1,*(undefined4 *)(unaff_r7 + 4));
LAB_0c336fca:
      FUN_0c334a44();
      return;
    }
  }
  uVar4 = 2;
  iVar5 = *piRam200d5350;
LAB_0c336f76:
  FUN_0c330e1e(*(undefined4 *)(iVar5 + 0x18),uVar4,uVar3);
  return;
}


