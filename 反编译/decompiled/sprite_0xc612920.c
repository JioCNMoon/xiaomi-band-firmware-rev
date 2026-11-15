/* sprite @ 0xc612920 */

/* WARNING: Control flow encountered bad instruction data */

void sprite(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  ushort unaff_r11;
  int in_r12;
  undefined8 uVar5;
  undefined4 in_stack_00000150;
  undefined4 in_stack_00000154;
  undefined1 in_stack_00000158;
  
  if (param_2 <= param_1) {
    if (param_1 <= in_r12) {
      in_r12 = param_1;
    }
    iVar1 = (param_3 - *(int *)(unaff_r4 + 0x20) >> 4) + 0x19;
    if (iVar1 < in_r12) {
      iVar1 = in_r12;
    }
    if (iVar1 <= param_1) {
      *(undefined4 *)(unaff_r7 + 4) = param_4;
      func_0x0c612504();
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      uVar2 = *(int *)(unaff_r4 + 0xc) + 0x140;
      if (*(uint *)(unaff_r6 + 4) < uVar2) {
        *(uint *)(unaff_r6 + 4) = uVar2;
      }
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(ushort *)(unaff_r6 + 0x22) = (ushort)uVar3 | *(ushort *)(unaff_r6 + 0x22);
      (*unaff_r8)();
      *(undefined1 *)(unaff_r4 + 7) = 1;
      *(int *)(unaff_r6 + 4) = *(int *)(unaff_r4 + 0x20) + unaff_r10;
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0x20) + unaff_r9;
      *(ushort *)(unaff_r6 + 0x22) = unaff_r11 & *(ushort *)(unaff_r6 + 0x22);
      *(int *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) + -4;
      return;
    }
    func_0x0c612504();
    func_0x0c612044();
  }
  uVar5 = func_0x0c612360();
  uVar2 = -(int)uVar5 | (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = func_0x0c61e884(uVar2,&stack0x00000150,0x17);
  if ((*(byte *)(iVar1 + 8) & 0xf) != 0) {
    puVar4 = *(undefined8 **)(uVar2 + 0xc);
    if (&stack0x00000150 < puVar4) {
      do {
        *puVar4 = puVar4[-2];
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar4 + -1);
        puVar4 = puVar4 + -2;
      } while (&stack0x00000150 < puVar4);
      puVar4 = *(undefined8 **)(uVar2 + 0xc);
    }
    *(undefined8 **)(uVar2 + 0xc) = puVar4 + 2;
    return;
  }
  func_0x0c61209c(uVar2,&stack0x00000150,uRam0c6129c0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

