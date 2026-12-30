// FUN_0c3913f0 @ 0xc3913f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3913f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  char cStack_1c;
  
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x50));
  *(undefined4 *)((int)param_1 + 0x2f) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x33) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x37) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x3b) = *(undefined4 *)(param_2 + 0x18);
  *(undefined2 *)((int)param_1 + 0x3f) = *(undefined2 *)(param_2 + 0x4c);
  *(uint *)((int)param_1 + 0x49) = (uint)*(ushort *)(param_2 + 0x26);
  if (*(int *)(param_2 + 0x18) == 0) {
    iVar6 = 0;
  }
  else {
    fVar5 = ((float)*(uint *)(param_2 + 0x14) * 100.0) / (float)*(uint *)(param_2 + 0x18);
    iVar6 = (uint)(0.0 < fVar5) * (int)fVar5;
  }
  *(int *)((int)param_1 + 0x41) = iVar6;
  *(undefined1 *)((int)param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x3e);
  *(short *)((int)param_1 + 0x4e) = (short)*(undefined4 *)(param_2 + 0xb8);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 200);
  *(undefined1 *)((int)param_1 + 0x52) = *(undefined1 *)(param_2 + 0xca);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0xcb);
  *(undefined2 *)((int)param_1 + 0x55) = *(undefined2 *)(param_2 + 0xcc);
  *(undefined2 *)((int)param_1 + 0x57) = *(undefined2 *)(param_2 + 0xce);
  *(undefined1 *)((int)param_1 + 0x5b) = *(undefined1 *)(param_2 + 0xd2);
  *(undefined2 *)(param_1 + 0x17) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined4 *)((int)param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x68);
  if (*(int *)(param_2 + 0x18) == 0) {
    *(undefined1 *)((int)param_1 + 0x59) = 0;
    *(undefined1 *)((int)param_1 + 0x5a) = 0;
    *(undefined1 *)((int)param_1 + 0x45) = 0;
    *(undefined1 *)((int)param_1 + 0x46) = 0;
    *(undefined1 *)((int)param_1 + 0x47) = 0;
    *(undefined1 *)(param_1 + 0x12) = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 0x59) = *(undefined2 *)(param_2 + 0xd0);
    *(uint *)((int)param_1 + 0x45) = (uint)*(ushort *)(param_2 + 0x24);
  }
  *(undefined4 *)((int)param_1 + 0x62) =
       *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x628);
  *(short *)((int)param_1 + 0x66) =
       (short)*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x630);
  param_1[0x1a] = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x62c);
  param_1[0x1b] = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x634);
  *(undefined2 *)(param_1 + 0x1c) =
       *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x63e);
  *(undefined4 *)((int)param_1 + 0x72) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)((int)param_1 + 0x77) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined1 *)((int)param_1 + 0x76) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined1 *)((int)param_1 + 0x7b) = *(undefined1 *)(param_2 + 0xa9);
  *(undefined2 *)(param_1 + 0x1f) = *(undefined2 *)(param_2 + 0xae);
  cStack_1c = (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
  *(char *)((int)param_1 + 0x7f) = cStack_1c;
  *(undefined1 *)((int)param_1 + 0x7e) = *(undefined1 *)(param_2 + 0xaa);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0xa2);
  *(undefined2 *)((int)param_1 + 0x81) = *(undefined2 *)(param_2 + 0xd4);
  *(undefined1 *)((int)param_1 + 0x83) = *(undefined1 *)(param_2 + 0xd6);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0xd7);
  *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)(param_2 + 0xd8);
  *(undefined1 *)((int)param_1 + 0x86) = *(undefined1 *)(param_2 + 0xd9);
  *(undefined2 *)((int)param_1 + 0x87) = *(undefined2 *)(param_2 + 0xda);
  *(undefined2 *)((int)param_1 + 0x89) = *(undefined2 *)(param_2 + 0xdc);
  *(undefined1 *)((int)param_1 + 0x8b) = *(undefined1 *)(param_2 + 0xde);
  *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0xdf);
  *(undefined2 *)((int)param_1 + 0x8d) = *(undefined2 *)(param_2 + 0xe0);
  *(undefined2 *)((int)param_1 + 0x8f) = *(undefined2 *)(param_2 + 0xe2);
  *(undefined1 *)((int)param_1 + 0x91) = *(undefined1 *)(param_2 + 0xe4);
  *(undefined1 *)((int)param_1 + 0x92) = *(undefined1 *)(param_2 + 0xa3);
  *(undefined1 *)((int)param_1 + 0x93) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x33);
  *(undefined1 *)((int)param_1 + 0x95) = *(undefined1 *)(param_2 + 0x34);
  *(undefined1 *)((int)param_1 + 0x96) = *(undefined1 *)(param_2 + 0xa4);
  *(uint *)((int)param_1 + 0x97) = (uint)*(ushort *)(param_2 + 0x42);
  *(uint *)((int)param_1 + 0x9b) = (uint)*(ushort *)(param_2 + 0x44);
  *(uint *)((int)param_1 + 0x9f) = (uint)*(ushort *)(param_2 + 0x46);
  *(uint *)((int)param_1 + 0xa3) = (uint)*(ushort *)(param_2 + 0x48);
  *(uint *)((int)param_1 + 0xa7) = (uint)*(ushort *)(param_2 + 0x4a);
  *(undefined1 *)((int)param_1 + 0xab) = *(undefined1 *)(param_2 + 0x75);
  *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_2 + 0x76);
  *(undefined1 *)((int)param_1 + 0xad) = *(undefined1 *)(param_2 + 0x77);
  *(undefined1 *)((int)param_1 + 0xae) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((int)param_1 + 0xaf) = *(undefined1 *)(param_2 + 0x79);
  (**(code **)(*param_1 + 0x24))(param_1);
  iVar6 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,(int)param_1 + 0x2f,0x81);
  bVar4 = iVar6 != 0x81;
  if (bVar4) {
    iVar6 = 1;
  }
  cVar2 = (char)iVar6;
  if (!bVar4) {
    cVar2 = '\0';
  }
  if (cVar2 != '\0') {
    uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar1 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,uRam0c3913f4,_FUN_0c3913f0,uVar3,*puVar1);
  }
  FUN_0c130d20(3,0x2cd12304,_FUN_0c3913f0,*(undefined4 *)((int)param_1 + 0x3b));
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
       *(uint *)((int)param_1 + 0x3b) & 0xffffff;
  return 1;
}


