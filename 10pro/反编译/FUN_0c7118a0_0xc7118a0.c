// FUN_0c7118a0 @ 0xc7118a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c7118a0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r8;
  int iVar8;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000024;
  
  if (*(int *)(unaff_r5 + 0xc) == 0) {
    iVar2 = FUN_0c641f2c(0x2cc20c70,&stack0x00000038,&stack0x00000028);
LAB_0c7113c6:
    if (iVar2 == 0) {
      if ((*(char *)(unaff_r5 + 0x10) == '\0') || (*(char *)(unaff_r5 + 0x11) == '\0')) {
        uVar4 = FUN_0c714708(0x2cc20be0);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc20cd4);
        }
        cVar1 = ' ';
      }
      else {
        uVar4 = FUN_0c714708(0x2cc20be0);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc20ca0);
        }
        *(undefined1 *)(unaff_r8 + 0x18) = 1;
        FUN_0c6427c0(in_stack_00000010,(int)&stack0x00000024 + 3);
        cVar1 = in_stack_00000024._3_1_ + 0x20;
      }
      iVar2 = hidd_receive_report_cb(cVar1);
      if (iVar2 != 0) {
        piVar5 = (int *)WRIST_TILT();
        if (piVar5 != (int *)0x0) {
          iVar8 = unaff_r8 + 0x29;
          func_0x0c4c8db0(iVar8,*(int *)(unaff_r5 + 8) + 2,0x10);
          iRam20138fe8 = FUN_0c64288c();
          iVar7 = unaff_r8 + 0x19;
          FUN_0c642150(iVar7,0x10);
          func_0x0c4c8db0(iVar2,iVar8,0x10);
          func_0x0c4c8db0(iVar2 + 0x10,iVar7);
          iVar3 = unaff_r8 + 0x58;
          FUN_0c642400(&stack0x00000038,0x10,iVar2,0x20);
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            iVar6 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc20d6c,_FUN_0c711bc8,iVar6 - iRam20138fe8);
          }
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cb3ca28,&stack0x00000038,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20d94,iVar8,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20dac,iVar7,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20dc4,iVar3,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20de4,unaff_r8 + 0x68,0x10);
          }
          iRam20138fe8 = FUN_0c64288c();
          func_0x0c4c8db0(iVar2,iVar7,0x10);
          func_0x0c4c8db0(iVar2 + 0x10,iVar8,0x10);
          if (*(char *)(unaff_r8 + 0x18) == '\0') {
            FUN_0c642444(iVar3,0x10,iVar2,0x20);
          }
          else {
            func_0x0c4c8db0(iVar2 + 0x20,in_stack_00000010,in_stack_00000024._3_1_);
            uVar4 = FUN_0c714708(0x2cc20be0);
            if (4 < uVar4) {
              FUN_0c6427f4(0x2cc20e04,in_stack_00000010,in_stack_00000024._3_1_);
            }
            FUN_0c642444(iVar3,0x10,iVar2,in_stack_00000024._3_1_ + 0x20);
          }
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            iVar3 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc20d6c,0x2cc20e14,iVar3 - iRam20138fe8);
          }
          FUN_0c5f9cf0(iVar2);
          uVar4 = FUN_0c714708(0x2cc20be0);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20e20,piVar5[1] + 2,0x20);
          }
          func_0x0c4c8db0(*piVar5 + 2,iVar7,0x10);
          FUN_0c710448();
          TOUCH_PALM(piVar5);
          FUN_0c710dc8();
          return;
        }
        iVar3 = FUN_0c714708(0x2cc20be0);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc20d2c);
        }
        in_stack_00000024._2_1_ = 100;
        FUN_0c710448();
        FUN_0c5f9cf0(iVar2);
        goto LAB_0c71156a;
      }
      iVar2 = FUN_0c714708(0x2cc20be0);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc20d00);
      }
      goto LAB_0c711a6e;
    }
    iVar2 = FUN_0c714708(0x2cc20be0);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc20c84);
    }
    in_stack_00000024._2_1_ = 4;
  }
  else {
    iVar2 = FUN_0c71dfd0();
    iVar3 = func_0x0c4c85b0(*(undefined4 *)(unaff_r5 + 0xc));
    iVar3 = hidd_receive_report_cb(iVar3 + 1);
    *(int *)(unaff_r8 + 0x98) = iVar3;
    if (iVar3 != 0) {
      func_0x0c4c7f10(iVar3,*(undefined4 *)(unaff_r5 + 0xc));
      goto LAB_0c7113c6;
    }
    iVar2 = FUN_0c714708(0x2cc20be0);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc20c40);
    }
LAB_0c711a6e:
    in_stack_00000024._2_1_ = 100;
  }
  FUN_0c710448();
LAB_0c71156a:
  *(undefined1 *)(unaff_r4 + 0x20) = 8;
  FUN_0c710edc();
  FUN_0c710ea4();
  if (*(int *)(unaff_r8 + 0x98) == 0) {
    return;
  }
  FUN_0c5f9cf0();
  *(undefined4 *)(unaff_r8 + 0x98) = 0;
  return;
}


