// FUN_0c38b53c @ 0xc38b53c  (thumb)

undefined4 FUN_0c38b53c(int *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  code *pcVar6;
  char cVar7;
  float fVar8;
  undefined8 uVar9;
  
  pcVar6 = *(code **)(*param_1 + 0x48);
  if (pcVar6 != (code *)&UNK_0c44b2b1) {
    uVar9 = (*pcVar6)();
    goto LAB_0c38b764;
  }
  *(undefined4 *)((int)param_1 + 0x762) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x766) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x76a) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x76e) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined1 *)(param_1 + 0x1dc) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)((int)param_1 + 0x771) = *(undefined1 *)(param_2 + 0x33);
  *(undefined1 *)((int)param_1 + 0x772) = *(undefined1 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x773) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined1 *)(param_1 + 0x1de) = *(undefined1 *)(param_2 + 0x3e);
  *(short *)((int)param_1 + 0x779) = (short)*(undefined4 *)(param_2 + 0xb8);
  *(uint *)((int)param_1 + 0x77b) = (uint)*(ushort *)(param_2 + 0x42);
  *(uint *)((int)param_1 + 0x77f) = (uint)*(ushort *)(param_2 + 0x44);
  *(uint *)((int)param_1 + 0x783) = (uint)*(ushort *)(param_2 + 0x46);
  *(uint *)((int)param_1 + 0x787) = (uint)*(ushort *)(param_2 + 0x48);
  *(uint *)((int)param_1 + 0x78b) = (uint)*(ushort *)(param_2 + 0x4a);
  *(undefined2 *)(param_1 + 0x1e5) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined4 *)((int)param_1 + 0x796) = *(undefined4 *)(param_2 + 200);
  fVar8 = ((float)*(uint *)(param_2 + 200) / (float)*(uint *)(param_2 + 0x14)) * 60.0;
  cVar1 = (char)param_1[0x192];
  cVar7 = cVar1;
  if (cVar1 != '\0') {
    cVar7 = '\x01';
  }
  *(uint *)((int)param_1 + 0x79a) = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  *(undefined4 *)((int)param_1 + 0x79e) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)((int)param_1 + 0x7a2) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)((int)param_1 + 0x7a6) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)((int)param_1 + 0x7aa) = *(undefined4 *)(param_2 + 0x88);
  *(char *)((int)param_1 + 0x7ae) = (char)*(undefined2 *)(param_2 + 0x86);
  *(undefined4 *)((int)param_1 + 0x7af) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((int)param_1 + 0x7b3) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined1 *)((int)param_1 + 0x777) = *(undefined1 *)(param_2 + 0xa8);
  uVar2 = *(undefined1 *)(param_2 + 0xa9);
  *(char *)((int)param_1 + 0x7be) = cVar7;
  *(undefined1 *)((int)param_1 + 0x7b7) = uVar2;
  *(char *)((int)param_1 + 0x7bd) = cVar1;
  *(undefined1 *)((int)param_1 + 0x7be) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)((int)param_1 + 0x78f) = *(undefined1 *)(param_2 + 0x75);
  *(undefined1 *)(param_1 + 0x1e4) = *(undefined1 *)(param_2 + 0x76);
  *(undefined1 *)((int)param_1 + 0x791) = *(undefined1 *)(param_2 + 0x77);
  *(undefined1 *)((int)param_1 + 0x792) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((int)param_1 + 0x793) = *(undefined1 *)(param_2 + 0x79);
  *(undefined4 *)((int)param_1 + 0x773) = *(undefined4 *)(param_2 + 100);
  *(undefined1 *)((int)param_1 + 0x777) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined4 *)((int)param_1 + 0x7b3) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined1 *)((int)param_1 + 0x7b7) = *(undefined1 *)(param_2 + 0x3b);
  param_1[0x1ee] = *(int *)(param_2 + 0x80);
  *(undefined1 *)(param_1 + 0x1ef) = *(undefined1 *)(param_2 + 0x7a);
  *(undefined2 *)(param_1 + 499) = *(undefined2 *)(param_2 + 0x7c);
  *(int *)((int)param_1 + 0x7bf) = param_1[0x18a];
  *(short *)((int)param_1 + 0x7c3) = (short)param_1[0x18c];
  *(undefined2 *)((int)param_1 + 0x7c5) = *(undefined2 *)((int)param_1 + 0x642);
  *(undefined1 *)((int)param_1 + 0x777) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined1 *)((int)param_1 + 0x7b7) = *(undefined1 *)(param_2 + 0xa9);
  *(undefined2 *)((int)param_1 + 0x7c7) = *(undefined2 *)(param_2 + 0xae);
  *(char *)((int)param_1 + 0x7ca) =
       (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
  *(undefined1 *)((int)param_1 + 0x7c9) = *(undefined1 *)(param_2 + 0xaa);
  *(undefined1 *)((int)param_1 + 0x7cb) = *(undefined1 *)(param_2 + 0xa2);
  pcVar6 = *(code **)(*param_1 + 0x4c);
  if (pcVar6 == (code *)&UNK_0c44b039) {
    if ((short)param_1[0x18c] == 0) {
      FUN_0c5fd294(param_1[0x30] + 1,0x25,0);
      if (*(int *)((int)param_1 + 0x7bf) == 0) goto LAB_0c38b7a6;
LAB_0c38b724:
      sVar3 = *(short *)((int)param_1 + 0x7c5);
    }
    else {
      if (param_1[0x18a] != 0) goto LAB_0c38b724;
LAB_0c38b7a6:
      FUN_0c5fd294(param_1[0x30] + 1,0x24);
      sVar3 = *(short *)((int)param_1 + 0x7c5);
    }
    if (sVar3 == 0) {
      FUN_0c5fd294(param_1[0x30] + 1,0x26);
    }
    FUN_0c38f484(param_1);
  }
  else {
    (*pcVar6)();
  }
  iVar4 = FUN_0c36741c(param_1 + 0xc,(int)param_1 + 0x762,0x6c);
  if (iVar4 != 0x6c) {
    iVar4 = param_1[0x196];
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75584,0x2cb71b50,iVar4,*puVar5);
  }
  param_1[0x36] = param_1[0x36] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x4c);
  FUN_0c366bd4(param_1 + 0xc);
  READCARD(param_1 + 2);
  uVar9 = CONCAT44(extraout_r1,1);
LAB_0c38b764:
  FUN_0c110524(param_1[0xd],(int)((ulonglong)uVar9 >> 0x20),*(undefined2 *)((int)param_1 + 0x96),0,0
              );
  return (int)uVar9;
}


