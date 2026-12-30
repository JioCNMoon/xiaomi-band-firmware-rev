// FUN_0c291d54 @ 0xc291d54  (thumb)

void FUN_0c291d54(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int *unaff_r5;
  uint uVar5;
  bool bVar6;
  
  *(undefined4 *)(unaff_r4 + 200) = param_1;
  FUN_0c28ea10();
  if (*(char *)(unaff_r4 + 0x13) != '\0') {
    uVar2 = FUN_0c28aa04();
    *(undefined4 *)(unaff_r4 + 0x120) = uVar2;
    FUN_0c28ea10();
  }
  bVar1 = *(byte *)(*unaff_r5 + 0xc);
  iVar4 = (int)(char)bVar1;
  FUN_0c28a972();
  uVar5 = (uint)bVar1;
  if ((6 < uVar5) || ((-0x4c >> uVar5) << 0x1f < 0)) {
    FUN_0c1c2fca(uRam200cea20,0x19,0);
  }
  if ((1 < uVar5 - 2) || (iVar3 = *(int *)(*unaff_r5 + 0x18), iVar3 == 0)) {
    if (uVar5 - 3 < 2) {
      iVar3 = *(int *)(*unaff_r5 + 0x70);
      if (iVar3 == 0) {
        if (iVar4 != 3) goto LAB_0c291e66;
LAB_0c291ebc:
        iVar3 = *(int *)(*unaff_r5 + 200);
        if (iVar3 == 0) {
          if (iVar4 != 5) {
            bVar6 = iVar4 == 3;
            goto LAB_0c291ece;
          }
          goto LAB_0c291ed0;
        }
      }
    }
    else {
      if (iVar4 == 7) goto LAB_0c291ebc;
      bVar6 = iVar4 == 5;
LAB_0c291ece:
      if (!bVar6) goto LAB_0c291e66;
LAB_0c291ed0:
      iVar3 = *(int *)(*unaff_r5 + 0x120);
      if (iVar3 == 0) goto LAB_0c291e66;
    }
  }
  FUN_0c1bbaba(iVar3,1);
LAB_0c291e66:
  FUN_0c28b0b0(iVar4);
  if (*(char *)(*unaff_r5 + 0xc) == '\a') {
    FUN_0c1c2faa(uRam200ce984,0);
  }
  FUN_0c290aac(uRam200cea4c,*unaff_r5);
  FUN_0c28eba0(uRam200cea4c,*unaff_r5);
  FUN_0c28edac(0);
  uRam200ce8cc = bg_grad_stop(0x20001,&UNK_0c30f02d,0);
  close_sync_timer(uRam200cea4c,&UNK_0c3113fd,0);
  return;
}


