// activitymanager_notify_hidden @ 0xc37ba80  (thumb)

char * activitymanager_notify_hidden(void)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int unaff_r4;
  byte bVar5;
  int unaff_r5;
  char *unaff_r6;
  undefined4 uVar6;
  char *pcVar7;
  char *unaff_r9;
  
  pcVar7 = (char *)(unaff_r5 + 1);
  if (unaff_r6 == pcVar7) {
    if (unaff_r9 == pcVar7) {
      return pcVar7;
    }
    cVar1 = *pcVar7;
    if (cVar1 == '(') {
      FUN_0c3749f4();
      *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + 1;
      pcVar3 = (char *)async_apply_screen_state_change();
      if ((unaff_r9 == pcVar3) || (*pcVar3 != ')')) {
        FUN_0c064b80();
        goto LAB_0c37b9c8;
      }
      FUN_0c374a28();
      *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
    }
    else {
      pcVar3 = pcVar7;
      if (cVar1 == '^') {
        uVar6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
        if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) == 0) {
          bVar5 = (byte)(((uint)*(ushort *)(unaff_r4 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar5 = 0;
        }
        puVar2 = (undefined4 *)FUN_0c4916d8(0xc);
        puVar2[1] = uVar6;
        *puVar2 = 0x2c7426cc;
        iVar4 = *(int *)(unaff_r4 + 0x24);
        *(byte *)(puVar2 + 2) = bVar5;
        *(undefined4 **)(iVar4 + 4) = puVar2;
        *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
      }
      else {
        if (cVar1 != '$') {
          return pcVar7;
        }
        FUN_0c3749bc();
      }
    }
    if (pcVar3 + 1 == pcVar7) {
      return pcVar7;
    }
  }
LAB_0c37b9c8:
  pcVar7 = (char *)FUN_0c375950();
  return pcVar7;
}


