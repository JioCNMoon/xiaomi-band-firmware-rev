// FUN_0c5fcc3c @ 0xc5fcc3c  (thumb)

int FUN_0c5fcc3c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar5;
  undefined4 unaff_r10;
  longlong lVar6;
  
  while (iVar1 = FUN_0c11129c(), iVar1 == 0x15c) {
    lVar6 = womenhealth_event_track_scroll_show_destroy_forcast
                      (*(undefined4 *)(unaff_r7 + 0x2c),0,(int)*(char *)(unaff_r7 + 0x30));
    FUN_0c130d20(6,0x2cc024d8,0x2cc02290,0x2cd454dc);
    if ((lVar6 == CONCAT44(unaff_r10,unaff_r9)) && (*(char *)(unaff_r7 + 0x31) != '\0')) {
      func_0x0c4c8db0((unaff_r8 % 3) * 0x15c + *(int *)(unaff_r7 + 0xc),unaff_r7 + 0x28,0x15c);
      unaff_r8 = unaff_r8 + 1;
    }
  }
  puVar4 = *(undefined4 **)(unaff_r7 + 4);
  FUN_0c130d20(6,0x2cc02620,0x2cc02290,0x2cd454dc);
  if (unaff_r8 < 1) {
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xc));
    goto LAB_0c5fccf4;
  }
  if (unaff_r8 < 3) {
    FUN_0c5fc624(*(undefined4 *)(unaff_r7 + 0xc),unaff_r8);
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 0xc);
    iVar3 = iVar1 + 0x15c;
    if (*(uint *)(iVar1 + 0x18) < *(uint *)(iVar1 + 0x174)) {
      func_0x0c4c8db0(unaff_r7 + 0x184,iVar1,0x15c);
      func_0x0c4c8db0(iVar1,iVar3,0x15c);
      func_0x0c4c8db0(iVar3,unaff_r7 + 0x184,0x15c);
      uVar2 = *(uint *)(iVar1 + 0x174);
      if (uVar2 < *(uint *)(iVar1 + 0x2d0)) {
        iVar1 = *(int *)(unaff_r7 + 0xc);
        goto LAB_0c5fcd2c;
      }
    }
    else {
      if (*(uint *)(iVar1 + 0x2d0) <= *(uint *)(iVar1 + 0x174)) goto LAB_0c5fccf0;
LAB_0c5fcd2c:
      func_0x0c4c8db0(unaff_r7 + 0x184,iVar3,0x15c);
      func_0x0c4c8db0(iVar3,iVar1 + 0x2b8,0x15c);
      func_0x0c4c8db0(iVar1 + 0x2b8,unaff_r7 + 0x184,0x15c);
      uVar2 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x174);
    }
    if (*(uint *)(*(int *)(unaff_r7 + 0xc) + 0x18) < uVar2) {
      uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
      func_0x0c4c8db0(unaff_r7 + 0x184,uVar5,0x15c);
      func_0x0c4c8db0(uVar5,iVar3,0x15c);
      func_0x0c4c8db0(iVar3,unaff_r7 + 0x184,0x15c);
    }
  }
LAB_0c5fccf0:
  *puVar4 = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c5fccf4:
  if (2 < unaff_r8) {
    unaff_r8 = 3;
  }
  FUN_0c0f9e48();
  return unaff_r8;
}


