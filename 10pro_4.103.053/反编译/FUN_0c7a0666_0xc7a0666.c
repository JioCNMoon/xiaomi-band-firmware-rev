// FUN_0c7a0666 @ 0xc7a0666  (thumb)

void FUN_0c7a0666(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  uint *puVar8;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined1 unaff_r11;
  
  do {
    iVar1 = FUN_0c7984a8(1,*unaff_r5);
joined_r0x0c7a0670:
    if (iVar1 != 0) {
LAB_0c7a05a8:
      uVar2 = *unaff_r5;
      do {
        if (uVar2 < 0x54) {
          iVar1 = FUN_0c7981ec(uVar2);
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
            cVar5 = *(char *)((int)unaff_r5 + 5);
            if (cVar5 != '\0') goto LAB_0c7a070c;
          }
          else {
            cVar5 = *(char *)((int)unaff_r5 + 5);
            cVar3 = *(char *)(iVar1 + 0x16);
            if (cVar5 != '\0') {
LAB_0c7a070c:
              cVar3 = cVar5;
            }
            if (cVar3 == '\x01') {
              unaff_r10 = 1;
            }
          }
        }
        *(undefined1 *)((int)unaff_r5 + 5) = unaff_r11;
        puVar8 = (uint *)((int *)unaff_r8[0xd] + 2);
        iVar1 = *(int *)unaff_r8[0xd];
        do {
          puVar4 = (uint *)((int)puVar8 + iVar1 * 0x12);
          unaff_r5 = (uint *)((int)unaff_r5 + 0x12);
          iVar6 = iVar1 * 0x12;
          if (unaff_r5 == puVar4) goto LAB_0c7a068e;
          uVar2 = *unaff_r5;
          switch(unaff_r9) {
          case 0:
            iVar1 = FUN_0c7984a8(1);
            goto joined_r0x0c7a0670;
          case 1:
            iVar1 = FUN_0c7984a8(2);
            goto joined_r0x0c7a0618;
          case 3:
            iVar1 = FUN_0c7984a8(4);
            goto joined_r0x0c7a05e6;
          case 4:
            iVar1 = FUN_0c7984a8(5);
            goto joined_r0x0c7a0580;
          }
        } while (unaff_r6 != uVar2);
      } while( true );
    }
    unaff_r5 = (uint *)((int)unaff_r5 + 0x12);
    puVar8 = (uint *)((int *)unaff_r8[0xd] + 2);
    iVar6 = *(int *)unaff_r8[0xd];
    puVar4 = (uint *)((int)puVar8 + iVar6 * 0x12);
    iVar6 = iVar6 * 0x12;
  } while (puVar4 != unaff_r5);
LAB_0c7a068e:
  if (iVar6 == 0) {
    puVar8 = (uint *)0x0;
  }
  else {
    do {
      if (unaff_r6 == *puVar8) goto LAB_0c7a069e;
      puVar8 = (uint *)((int)puVar8 + 0x12);
    } while (puVar4 != puVar8);
    puVar8 = (uint *)0x0;
  }
LAB_0c7a069e:
  FUN_0c79ebe8(*unaff_r8);
  if (unaff_r10 == 0) {
    FUN_0ca4ef40(6,0,0x2cc98ba8,0x2cc966e4);
  }
  else {
    FUN_0c7a03fc(*unaff_r8,unaff_r8[0xd],puVar8,1);
  }
  iVar1 = FUN_0c7984a8(1);
  if (iVar1 != 0) {
    *(undefined4 **)(unaff_r7 + 0x10) = unaff_r8;
    iVar1 = iRam20111538;
    *(undefined4 *)(unaff_r7 + 0xc) = 9;
    *(undefined1 *)(unaff_r7 + 0x14) = 1;
    if (((iVar1 != 0) && (*(undefined4 **)(unaff_r7 + 4) != (undefined4 *)0x0)) &&
       (pcVar7 = (code *)**(undefined4 **)(unaff_r7 + 4), pcVar7 != (code *)0x0)) {
      (*pcVar7)(unaff_r7 + 0xc);
    }
  }
  return;
joined_r0x0c7a0580:
  if (iVar1 != 0) goto LAB_0c7a05a8;
  unaff_r5 = (uint *)((int)unaff_r5 + 0x12);
  puVar8 = (uint *)((int *)unaff_r8[0xd] + 2);
  iVar6 = *(int *)unaff_r8[0xd];
  puVar4 = (uint *)((int)puVar8 + iVar6 * 0x12);
  iVar6 = iVar6 * 0x12;
  if (unaff_r5 == puVar4) goto LAB_0c7a068e;
  iVar1 = FUN_0c7984a8(5,*unaff_r5);
  goto joined_r0x0c7a0580;
joined_r0x0c7a05e6:
  if (iVar1 != 0) goto LAB_0c7a05a8;
  unaff_r5 = (uint *)((int)unaff_r5 + 0x12);
  puVar8 = (uint *)((int *)unaff_r8[0xd] + 2);
  iVar6 = *(int *)unaff_r8[0xd];
  puVar4 = (uint *)((int)puVar8 + iVar6 * 0x12);
  iVar6 = iVar6 * 0x12;
  if (unaff_r5 == puVar4) goto LAB_0c7a068e;
  iVar1 = FUN_0c7984a8(4,*unaff_r5);
  goto joined_r0x0c7a05e6;
joined_r0x0c7a0618:
  if (iVar1 != 0) goto LAB_0c7a05a8;
  unaff_r5 = (uint *)((int)unaff_r5 + 0x12);
  puVar8 = (uint *)((int *)unaff_r8[0xd] + 2);
  iVar6 = *(int *)unaff_r8[0xd];
  puVar4 = (uint *)((int)puVar8 + iVar6 * 0x12);
  iVar6 = iVar6 * 0x12;
  if (unaff_r5 == puVar4) goto LAB_0c7a068e;
  iVar1 = FUN_0c7984a8(2,*unaff_r5);
  goto joined_r0x0c7a0618;
}


