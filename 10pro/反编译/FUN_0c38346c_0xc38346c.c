// FUN_0c38346c @ 0xc38346c  (thumb)

undefined4 FUN_0c38346c(int *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  float fVar8;
  
  *(undefined4 *)((int)param_1 + 0x75e) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x762) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x766) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x76a) = *(undefined2 *)(param_2 + 0x4c);
  param_1[0x1db] = *(int *)(param_2 + 200);
  *(short *)((int)param_1 + 0x772) = (short)*(undefined4 *)(param_2 + 0xcc);
  fVar8 = ((float)*(uint *)(param_2 + 200) / (float)*(uint *)(param_2 + 0x14)) * 60.0;
  *(ushort *)(param_1 + 0x1dc) = (ushort)(0.0 < fVar8) * (short)(int)fVar8;
  *(undefined1 *)((int)param_1 + 0x775) = *(undefined1 *)(param_2 + 0x33);
  *(undefined1 *)((int)param_1 + 0x776) = *(undefined1 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x777) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined1 *)(param_1 + 0x1df) = *(undefined1 *)(param_2 + 0x3e);
  *(short *)((int)param_1 + 0x77d) = (short)*(undefined4 *)(param_2 + 0xb8);
  *(uint *)((int)param_1 + 0x77f) = (uint)*(ushort *)(param_2 + 0x42);
  *(uint *)((int)param_1 + 0x783) = (uint)*(ushort *)(param_2 + 0x44);
  *(uint *)((int)param_1 + 0x787) = (uint)*(ushort *)(param_2 + 0x46);
  *(uint *)((int)param_1 + 0x78b) = (uint)*(ushort *)(param_2 + 0x48);
  *(uint *)((int)param_1 + 0x78f) = (uint)*(ushort *)(param_2 + 0x4a);
  *(undefined2 *)(param_1 + 0x1e6) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined4 *)((int)param_1 + 0x79f) = *(undefined4 *)(param_2 + 0x68);
  cVar1 = (char)param_1[0x192];
  cVar7 = cVar1;
  if (cVar1 != '\0') {
    cVar7 = '\x01';
  }
  *(undefined4 *)((int)param_1 + 0x7a3) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined1 *)((int)param_1 + 0x77b) = *(undefined1 *)(param_2 + 0xa8);
  uVar2 = *(undefined1 *)(param_2 + 0xa9);
  *(char *)((int)param_1 + 0x7ae) = cVar7;
  *(undefined1 *)((int)param_1 + 0x7a7) = uVar2;
  *(char *)((int)param_1 + 0x7ad) = cVar1;
  *(undefined1 *)((int)param_1 + 0x7ae) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)((int)param_1 + 0x793) = *(undefined1 *)(param_2 + 0x75);
  *(undefined1 *)(param_1 + 0x1e5) = *(undefined1 *)(param_2 + 0x76);
  *(undefined1 *)((int)param_1 + 0x795) = *(undefined1 *)(param_2 + 0x77);
  *(undefined1 *)((int)param_1 + 0x796) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((int)param_1 + 0x797) = *(undefined1 *)(param_2 + 0x79);
  *(undefined4 *)((int)param_1 + 0x777) = *(undefined4 *)(param_2 + 100);
  *(undefined1 *)((int)param_1 + 0x77b) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined4 *)((int)param_1 + 0x7a3) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined1 *)((int)param_1 + 0x7a7) = *(undefined1 *)(param_2 + 0x3b);
  param_1[0x1ea] = *(int *)(param_2 + 0x80);
  *(undefined1 *)(param_1 + 0x1eb) = *(undefined1 *)(param_2 + 0x7a);
  *(undefined1 *)((int)param_1 + 0x7bb) = *(undefined1 *)(param_2 + 0xa2);
  *(undefined2 *)(param_1 + 0x1ef) = *(undefined2 *)(param_2 + 0x7c);
  *(undefined4 *)((int)param_1 + 0x79a) = *(undefined4 *)(param_2 + 0x88);
  uVar3 = *(undefined2 *)(param_2 + 0x86);
  *(int *)((int)param_1 + 0x7af) = param_1[0x18a];
  *(char *)((int)param_1 + 0x79e) = (char)uVar3;
  *(short *)((int)param_1 + 0x7b3) = (short)param_1[0x18c];
  *(short *)((int)param_1 + 0x7b5) = (short)param_1[399];
  *(undefined1 *)((int)param_1 + 0x77b) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined1 *)((int)param_1 + 0x7a7) = *(undefined1 *)(param_2 + 0xa9);
  *(undefined2 *)((int)param_1 + 0x7b7) = *(undefined2 *)(param_2 + 0xae);
  *(char *)((int)param_1 + 0x7ba) =
       (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
  *(undefined1 *)((int)param_1 + 0x7b9) = *(undefined1 *)(param_2 + 0xaa);
  if (*(code **)(*param_1 + 0x4c) != (code *)&UNK_0c4431d1) {
    (**(code **)(*param_1 + 0x4c))();
    goto LAB_0c383638;
  }
  if ((short)param_1[0x18c] == 0) {
    FUN_0c5fd294(param_1[0x30] + 1,0x23,0);
    if (*(int *)((int)param_1 + 0x7af) != 0) goto LAB_0c38362a;
LAB_0c3836a6:
    FUN_0c5fd294(param_1[0x30] + 1,0x22);
    sVar4 = *(short *)((int)param_1 + 0x7b5);
  }
  else {
    if (param_1[0x18a] == 0) goto LAB_0c3836a6;
LAB_0c38362a:
    sVar4 = *(short *)((int)param_1 + 0x7b5);
  }
  if (sVar4 == 0) {
    FUN_0c5fd294(param_1[0x30] + 1,0x24);
  }
  FUN_0c38f484(param_1);
LAB_0c383638:
  iVar5 = FUN_0c36741c(param_1 + 0xc,(int)param_1 + 0x75e,0x60);
  if (iVar5 != 0x60) {
    iVar5 = param_1[0x196];
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75584,0x2cb71b50,iVar5,*puVar6);
  }
  param_1[0x36] = param_1[0x36] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x4c);
  FUN_0c366bd4(param_1 + 0xc);
  READCARD(param_1 + 2);
  return 1;
}


