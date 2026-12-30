// FUN_0c46148c @ 0xc46148c  (thumb)

void FUN_0c46148c(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  int in_stack_00000000;
  int in_stack_00000004;
  byte in_stack_00000010;
  ushort in_stack_00000014;
  
  puVar1 = (undefined1 *)FUN_0c04b8a4(0x18);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791734,0x271);
  }
  else {
    *puVar1 = 0x10;
    puVar1[3] = 0x12;
    iVar5 = in_stack_00000000 + -1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 4) = 0xb;
    puVar1[6] = (char)in_stack_00000000;
    puVar1[7] = (char)in_stack_00000004;
    puVar1[8] = (char)in_r3;
    puVar1[9] = in_stack_00000010;
    puVar1[10] = (char)in_stack_00000014;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    uVar2 = 0xb;
    if (iVar5 < 0xc) {
      if (iVar5 == -1) {
        iVar5 = 0xb;
        uVar2 = 10;
      }
    }
    else {
      iVar4 = iVar5 / 0xc;
      iVar5 = iVar5 % 0xc;
      uVar2 = iVar4 + 0xb;
    }
    if ((int)uVar2 % 400 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = (int)uVar2 % 100;
      if (iVar4 != 0) {
        if ((uVar2 & 3) == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
      }
    }
    if ((int)uVar2 < 1) {
      iVar3 = -1;
    }
    else {
      uVar2 = uVar2 - 1;
      iVar3 = uVar2 * 0x16d + uVar2 / 400 + (int)uVar2 / -100 + ((int)uVar2 >> 2);
    }
    *plRam200b45b4 =
         (longlong)((short)(ushort)in_stack_00000010 * 0x3c) +
         (longlong)
         (iVar3 + *(int *)((iVar4 * 0xc + iVar5) * 4 + 0x2c791b14) + in_stack_00000004 + -0xaf93b) *
         0x15180 + (ulonglong)(uint)(in_r3 * 0xe10) + (ulonglong)in_stack_00000014;
    FUN_0c06b0e8(6,0x2c77f578,(int)*plRam200b45b4,*(undefined4 *)((int)plRam200b45b4 + 4));
    bind_new_phone_stage_1(0x1340,3,puVar1,0x18);
    FUN_0c04b8ae(puVar1);
  }
  return;
}


