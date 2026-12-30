// FUN_0c51f796 @ 0xc51f796  (thumb)

void FUN_0c51f796(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r7;
  int iVar4;
  
code_r0x0c51f796:
  FUN_0c9e0c9c(param_1);
LAB_0c51f668:
  do {
    unaff_r5 = unaff_r5 + 1;
    if (*unaff_r4 <= unaff_r5) {
LAB_0c51f6e8:
      *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x1c;
      iVar2 = iRam20118cb8;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      (**(code **)(iVar2 + 4))
                (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar2 + 4),*(undefined4 *)(unaff_r7 + 8)
                 ,*(undefined4 *)(unaff_r7 + 4));
      return;
    }
    while( true ) {
      FUN_0c130d20(6);
      iVar3 = unaff_r5 * 0x20;
      iVar2 = unaff_r4[1] + iVar3;
      cVar1 = *(char *)(iVar2 + 0x10);
      if (cVar1 == '\x01') {
        FUN_0c130d20(6,0x2cbc62a4);
        iVar2 = unaff_r4[1] + iVar3;
      }
      else if (cVar1 == '\x02') {
        _fusion_center_update_device(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
        FUN_0c130d20(6,0x2cbc62c0);
        iVar2 = unaff_r4[1] + iVar3;
      }
      else if (cVar1 == '\x03') {
        FUN_0c130d20(6,0x2cbc62e0);
        iVar2 = unaff_r4[1] + iVar3;
      }
      iVar4 = *(int *)(iVar2 + 4);
      iVar2 = FUN_0c603830();
      if (iVar4 != *(int *)(iVar2 + 0x80)) break;
      iVar4 = *(int *)(unaff_r4[1] + iVar3 + 8);
      iVar2 = FUN_0c603830();
      if (iVar4 == *(int *)(iVar2 + 0x8c)) {
        *(undefined1 *)(unaff_r7 + 0x20) = *(undefined1 *)(unaff_r4[1] + iVar3 + 0x18);
        scrollbar_invalidate
                  (4,**(undefined4 **)(unaff_r7 + 0x14),(*(undefined4 **)(unaff_r7 + 0x14))[1]);
        goto LAB_0c51f668;
      }
      iVar4 = *(int *)(unaff_r4[1] + iVar3 + 8);
      iVar2 = FUN_0c603830();
      if (iVar4 != *(int *)(iVar2 + 0x90)) goto LAB_0c51f668;
      unaff_r5 = unaff_r5 + 1;
      FUN_0c9dcf34(*(undefined1 *)(unaff_r4[1] + iVar3 + 0x18));
      if (*unaff_r4 <= unaff_r5) goto LAB_0c51f6e8;
    }
    iVar4 = *(int *)(unaff_r4[1] + iVar3 + 4);
    iVar2 = FUN_0c603830();
    if (iVar4 == *(int *)(iVar2 + 0x98)) {
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4[1] + iVar3 + 8);
      iVar2 = FUN_0c603830();
      if (*(int *)(unaff_r7 + 0x10) == *(int *)(iVar2 + 0xac)) {
        if (*(char *)(unaff_r4[1] + iVar3 + 0x18) == '\0') {
          param_1 = 1;
          goto code_r0x0c51f796;
        }
        FUN_0c9e0c9c(0);
      }
    }
  } while( true );
}


