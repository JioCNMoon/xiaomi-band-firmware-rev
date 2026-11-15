/* subscribe_all_tomatotimer_uorb @ 0xc51f7bc */

void subscribe_all_tomatotimer_uorb(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  int iVar5;
  uint uStack00000000;
  
LAB_0c51f6bc:
  do {
    unaff_r5 = unaff_r5 + 1;
    if (*unaff_r4 <= unaff_r5) {
code_r0x0c51f73c:
      piVar2 = piRam0c51f7fc;
      uStack00000000 = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x1c;
      iVar3 = *piVar2;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      (**(code **)(iVar3 + 4))
                (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar3 + 4),*(undefined4 *)(unaff_r7 + 8)
                 ,*(undefined4 *)(unaff_r7 + 4));
      return;
    }
    while( true ) {
      uStack00000000 = *(uint *)(unaff_r4[1] + unaff_r5 * 0x20 + 4);
      func_0x0c130d74(6);
      iVar4 = unaff_r5 * 0x20;
      iVar3 = unaff_r4[1] + iVar4;
      cVar1 = *(char *)(iVar3 + 0x10);
      if (cVar1 == '\x01') {
        uStack00000000 = (uint)*(byte *)(iVar3 + 0x18);
        func_0x0c130d74(6,uRam0c51f800);
        iVar3 = unaff_r4[1] + iVar4;
      }
      else if (cVar1 == '\x02') {
        uStack00000000 =
             func_0x0c67e8cc(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
        func_0x0c130d74(6,uRam0c51f804);
        iVar3 = unaff_r4[1] + iVar4;
      }
      else if (cVar1 == '\x03') {
        uStack00000000 = *(uint *)(iVar3 + 0x18);
        func_0x0c130d74(6,uRam0c51f808);
        iVar3 = unaff_r4[1] + iVar4;
      }
      iVar5 = *(int *)(iVar3 + 4);
      iVar3 = func_0x0c603884();
      if (iVar5 != *(int *)(iVar3 + 0x80)) break;
      iVar5 = *(int *)(unaff_r4[1] + iVar4 + 8);
      iVar3 = func_0x0c603884();
      if (iVar5 == *(int *)(iVar3 + 0x8c)) {
        *(undefined1 *)(unaff_r7 + 0x20) = *(undefined1 *)(unaff_r4[1] + iVar4 + 0x18);
        func_0x0c3febc8(4,**(undefined4 **)(unaff_r7 + 0x14),(*(undefined4 **)(unaff_r7 + 0x14))[1])
        ;
        goto LAB_0c51f6bc;
      }
      iVar5 = *(int *)(unaff_r4[1] + iVar4 + 8);
      iVar3 = func_0x0c603884();
      if (iVar5 != *(int *)(iVar3 + 0x90)) goto LAB_0c51f6bc;
      unaff_r5 = unaff_r5 + 1;
      func_0x0c9dcf88(*(undefined1 *)(unaff_r4[1] + iVar4 + 0x18));
      if (*unaff_r4 <= unaff_r5) goto code_r0x0c51f73c;
    }
    iVar5 = *(int *)(unaff_r4[1] + iVar4 + 4);
    iVar3 = func_0x0c603884();
    if (iVar5 == *(int *)(iVar3 + 0x98)) {
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4[1] + iVar4 + 8);
      iVar3 = func_0x0c603884();
      if (*(int *)(unaff_r7 + 0x10) == *(int *)(iVar3 + 0xac)) {
        if (*(char *)(unaff_r4[1] + iVar4 + 0x18) == '\0') {
          func_0x0c9e0cf0(1);
        }
        else {
          func_0x0c9e0cf0(0);
        }
      }
    }
  } while( true );
}

