// FUN_0c38423a @ 0xc38423a  (thumb)

void FUN_0c38423a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  int *unaff_r4;
  int unaff_r5;
  int iVar5;
  
  *(undefined4 *)((int)unaff_r4 + 0x1b) = param_4;
  *(undefined1 *)(unaff_r4 + 8) = *(undefined1 *)(param_2 + 0x3e);
  *(short *)((int)unaff_r4 + 0x21) = (short)*(undefined4 *)(param_2 + 0xb8);
  *(uint *)((int)unaff_r4 + 0x23) = (uint)*(ushort *)(param_2 + 0x42);
  *(uint *)((int)unaff_r4 + 0x27) = (uint)*(ushort *)(param_2 + 0x44);
  *(uint *)((int)unaff_r4 + 0x2b) = (uint)*(ushort *)(param_2 + 0x46);
  *(uint *)((int)unaff_r4 + 0x2f) = (uint)*(ushort *)(param_2 + 0x48);
  *(uint *)((int)unaff_r4 + 0x33) = (uint)*(ushort *)(param_2 + 0x4a);
  *(undefined2 *)(unaff_r4 + 0xf) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined4 *)((int)unaff_r4 + 0x3e) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((int)unaff_r4 + 0x42) = *(undefined4 *)(param_2 + 0xc0);
  *(short *)(unaff_r4 + 0x13) = (short)*(undefined4 *)(unaff_r5 + 0x65c);
  cVar1 = *(char *)(unaff_r5 + 0x648);
  cVar3 = cVar1;
  if (cVar1 != '\0') {
    cVar3 = '\x01';
  }
  *(char *)((int)unaff_r4 + 0x4e) = cVar1;
  *(char *)((int)unaff_r4 + 0x57) = cVar3;
  *(undefined1 *)((int)unaff_r4 + 0x57) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)((int)unaff_r4 + 0x37) = *(undefined1 *)(param_2 + 0x75);
  *(undefined1 *)(unaff_r4 + 0xe) = *(undefined1 *)(param_2 + 0x76);
  *(undefined1 *)((int)unaff_r4 + 0x39) = *(undefined1 *)(param_2 + 0x77);
  *(undefined1 *)((int)unaff_r4 + 0x3a) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((int)unaff_r4 + 0x3b) = *(undefined1 *)(param_2 + 0x79);
  iVar5 = *(int *)(unaff_r5 + 0x628);
  unaff_r4[0x16] = iVar5;
  sVar2 = *(short *)(unaff_r5 + 0x630);
  *(short *)(unaff_r4 + 0x17) = sVar2;
  *(undefined1 *)((int)unaff_r4 + 0x1f) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined1 *)((int)unaff_r4 + 0x46) = *(undefined1 *)(param_2 + 0xa9);
  *(undefined2 *)((int)unaff_r4 + 0x5e) = *(undefined2 *)(param_2 + 0xae);
  *(char *)((int)unaff_r4 + 0x61) =
       (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
  *(undefined1 *)(unaff_r4 + 0x18) = *(undefined1 *)(param_2 + 0xaa);
  *(undefined1 *)((int)unaff_r4 + 0x77) = *(undefined1 *)(param_2 + 0xa2);
  if (iVar5 == 0) {
    FUN_0c5fd294(*(int *)(unaff_r5 + 0xc0) + 1,0x24,0);
    sVar2 = (short)unaff_r4[0x17];
  }
  if (sVar2 == 0) {
    FUN_0c5fd294(*(int *)(unaff_r5 + 0xc0) + 1,0x25);
  }
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x654);
  *(undefined4 *)((int)unaff_r4 + 0x4f) = *(undefined4 *)(*unaff_r4 + 0x650);
  *(undefined4 *)((int)unaff_r4 + 0x53) = uVar4;
  return;
}


