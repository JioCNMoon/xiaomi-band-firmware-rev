// FUN_0c51f71c @ 0xc51f71c  (thumb)

void FUN_0c51f71c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar3;
  
  do {
    FUN_0c130d20(param_1,param_2);
    iVar2 = unaff_r4[1] + unaff_r6;
LAB_0c51f69e:
    iVar3 = *(int *)(iVar2 + 4);
    iVar2 = FUN_0c603830();
    if (iVar3 == *(int *)(iVar2 + 0x80)) {
      iVar3 = *(int *)(unaff_r4[1] + unaff_r6 + 8);
      iVar2 = FUN_0c603830();
      if (iVar3 == *(int *)(iVar2 + 0x8c)) {
        *(undefined1 *)(unaff_r7 + 0x20) = *(undefined1 *)(unaff_r4[1] + unaff_r6 + 0x18);
        scrollbar_invalidate
                  (4,**(undefined4 **)(unaff_r7 + 0x14),(*(undefined4 **)(unaff_r7 + 0x14))[1]);
        goto LAB_0c51f668;
      }
      iVar3 = *(int *)(unaff_r4[1] + unaff_r6 + 8);
      iVar2 = FUN_0c603830();
      if (iVar3 != *(int *)(iVar2 + 0x90)) goto LAB_0c51f668;
      FUN_0c9dcf34(*(undefined1 *)(unaff_r4[1] + unaff_r6 + 0x18));
      if (*unaff_r4 <= unaff_r5 + 1) goto LAB_0c51f6e8;
    }
    else {
      iVar3 = *(int *)(unaff_r4[1] + unaff_r6 + 4);
      iVar2 = FUN_0c603830();
      if (iVar3 == *(int *)(iVar2 + 0x98)) {
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4[1] + unaff_r6 + 8);
        iVar2 = FUN_0c603830();
        if (*(int *)(unaff_r7 + 0x10) == *(int *)(iVar2 + 0xac)) {
          if (*(char *)(unaff_r4[1] + unaff_r6 + 0x18) == '\0') {
            FUN_0c9e0c9c(1);
          }
          else {
            FUN_0c9e0c9c(0);
          }
        }
      }
LAB_0c51f668:
      if (*unaff_r4 <= unaff_r5 + 1) {
LAB_0c51f6e8:
        *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x1c;
        iVar2 = iRam20118cb8;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        (**(code **)(iVar2 + 4))
                  (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar2 + 4),
                   *(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 4));
        return;
      }
    }
    unaff_r5 = unaff_r5 + 1;
    FUN_0c130d20(6);
    unaff_r6 = unaff_r5 * 0x20;
    iVar2 = unaff_r4[1] + unaff_r6;
    cVar1 = *(char *)(iVar2 + 0x10);
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        _fusion_center_update_device(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
        FUN_0c130d20(6,0x2cbc62c0);
        iVar2 = unaff_r4[1] + unaff_r6;
      }
      else if (cVar1 == '\x03') {
        FUN_0c130d20(6,0x2cbc62e0);
        iVar2 = unaff_r4[1] + unaff_r6;
      }
      goto LAB_0c51f69e;
    }
    param_1 = 6;
    param_2 = 0x2cbc62a4;
  } while( true );
}


