// FUN_0c713644 @ 0xc713644  (thumb)

void FUN_0c713644(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  code *pcVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint in_stack_00000028;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 *in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  
  FUN_0c642444(in_stack_00000014,param_2,param_3,in_stack_00000010);
  uVar3 = FUN_0c714708(0x2cc21d44);
  if (4 < uVar3) {
    iVar4 = FUN_0c64288c();
    FUN_0c6427d0(0x2cc21da8,0x2cc20e14,iVar4 - *unaff_r10);
  }
  uVar3 = FUN_0c714708(0x2cc21d44);
  if (4 < uVar3) {
    FUN_0c6427f4(0x2cc20ed0);
  }
  iVar4 = FUN_0c130b48(*(int *)(unaff_r8 + 0xc) + 2);
  if (iVar4 == 0) {
    piVar5 = (int *)FUN_0c710c28();
    if (piVar5 != (int *)0x0) {
      iVar4 = FUN_0c64288c();
      *unaff_r10 = iVar4;
      func_0x0c4c8db0();
      func_0x0c4c8db0(in_stack_00000018);
      if (*(char *)(unaff_r6 + 0x18) != '\0') {
        func_0x0c4c8db0(unaff_r7 + 0x20,unaff_r6 + 0x19,*(undefined1 *)(unaff_r6 + 0x99));
        uVar3 = FUN_0c714708(0x2cc21d44);
        if (4 < uVar3) {
          FUN_0c6427f4(0x2cc21de8,unaff_r6 + 0x19,*(undefined1 *)(unaff_r6 + 0x99));
        }
      }
      FUN_0c642444(unaff_r6 + 0xcc,0x10);
      uVar3 = FUN_0c714708(0x2cc21d44);
      if (4 < uVar3) {
        iVar4 = FUN_0c64288c();
        FUN_0c6427d0(0x2cc21da8,0x2cc20e14,iVar4 - *unaff_r10);
      }
      uVar3 = FUN_0c714708(0x2cc21d44);
      if (4 < uVar3) {
        FUN_0c6427f4(0x2cc20ed0);
      }
      func_0x0c4c8db0(*piVar5 + 2);
      iVar4 = FUN_0c641c84(&stack0x00000040,0x1f);
      if (iVar4 != 0) {
        func_0x0c4c7f10(&stack0x00000040,0x2cb85508);
      }
      in_stack_00000064 = uRam2cd9ddd8;
      in_stack_0000006c = uRam2cd9dde0;
      in_stack_00000060 = CONCAT31((int3)((uint)uRam2cd9ddd4 >> 8),2);
      in_stack_00000070 = uRam2cd9dde4;
      in_stack_00000074 = uRam2cd9dde8;
      in_stack_00000078 = uRam2cd9ddec;
      in_stack_0000007c = uRam2cd9ddf0;
      in_stack_00000080 = uRam2cd9ddf4;
      in_stack_00000084 = uRam2cd9ddf8;
      in_stack_00000028 = 0;
      in_stack_00000068 = &stack0x00000040;
      iVar4 = FUN_0c70fcec(&stack0x00000028,0x2cd91a78,&stack0x00000060);
      if (iVar4 != 0) {
        FUN_0c70f540(&stack0x0000002c,piVar5[1] + 2,in_stack_00000028);
        FUN_0c70fc74(&stack0x0000002c,0x2cd91a78,&stack0x00000060);
        FUN_0c71435c(unaff_r4 + 0x7c,in_stack_00000014);
        iVar4 = FUN_0c64288c();
        iVar6 = piVar5[1];
        *unaff_r10 = iVar4;
        cVar1 = FUN_0c7143cc(*(undefined4 *)(unaff_r4 + 0xcc),iVar6 + 2,in_stack_00000028 & 0xffff,0
                            );
        uVar3 = FUN_0c714708(0x2cc21d44);
        if (4 < uVar3) {
          iVar4 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc21da8,0x2cc21ea8,iVar4 - *unaff_r10);
        }
        *(short *)piVar5[1] = (short)in_stack_00000028 + 4;
        if (cVar1 == '\0') {
          FUN_0c5f9cf0();
          FUN_0c710448();
          FUN_0c710c68(piVar5);
          FUN_0c710dc8();
          return;
        }
        iVar4 = FUN_0c714708(0x2cc21d44);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc21ec0,cVar1);
        }
        FUN_0c710448();
        FUN_0c5f9cf0();
        goto LAB_0c713466;
      }
      iVar4 = FUN_0c714708(0x2cc21d44);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc21e6c);
      }
      goto LAB_0c7137f2;
    }
    iVar4 = FUN_0c714708(0x2cc21d44);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc21e30);
    }
  }
  else {
    iVar4 = FUN_0c714708(0x2cc21d44);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc21e08);
    }
LAB_0c7137f2:
    FUN_0c710448();
  }
  FUN_0c5f9cf0();
LAB_0c713466:
  *(undefined1 *)(unaff_r6 + 0x110) = 8;
  FUN_0c710ea4();
  iVar4 = *(int *)(unaff_r4 + 4);
  pcVar7 = *(code **)(iVar4 + 0x160);
  if (pcVar7 == (code *)0x0) {
    return;
  }
  *(undefined1 *)(iVar4 + 0x10c) = 8;
  uVar2 = FUN_0c710f90();
  (*pcVar7)(uVar2,iVar4 + 0x10c);
  return;
}


