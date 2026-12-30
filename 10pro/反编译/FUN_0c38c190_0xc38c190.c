// FUN_0c38c190 @ 0xc38c190  (thumb)

undefined4 FUN_0c38c190(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 extraout_r1;
  code *pcVar6;
  uint uVar7;
  float fVar8;
  undefined8 uVar9;
  
  pcVar6 = *(code **)(*param_1 + 0x48);
  if (pcVar6 == (code *)&UNK_0c44bb95) {
    *(undefined4 *)((int)param_1 + 0x777) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x77b) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x77f) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x783) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)((int)param_1 + 0x787) = *(undefined2 *)(param_2 + 0x4c);
    *(uint *)((int)param_1 + 0x78d) = (uint)*(ushort *)(param_2 + 0x24);
    *(uint *)((int)param_1 + 0x791) = (uint)*(ushort *)(param_2 + 0x26);
    uVar7 = *(uint *)(param_2 + 0x18);
    if (uVar7 != 0) {
      fVar8 = ((float)*(uint *)(param_2 + 0x14) * 1000.0) / (float)uVar7;
      uVar7 = (uint)(0.0 < fVar8) * (int)fVar8;
    }
    *(uint *)((int)param_1 + 0x789) = uVar7;
    *(undefined4 *)((int)param_1 + 0x795) = *(undefined4 *)(param_2 + 0x1c);
    if (*(int *)(param_2 + 0x1c) != 0) {
      *(undefined2 *)((int)param_1 + 0x799) = *(undefined2 *)(param_2 + 0x30);
    }
    *(undefined2 *)((int)param_1 + 0x79b) = *(undefined2 *)(param_2 + 0x22);
    *(undefined2 *)((int)param_1 + 0x79d) = *(undefined2 *)(param_2 + 0x20);
    *(undefined1 *)((int)param_1 + 0x79f) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)(param_1 + 0x1e8) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)((int)param_1 + 0x7a1) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x7a2) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)((int)param_1 + 0x7a6) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined1 *)((int)param_1 + 0x7a7) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)(param_1 + 0x1ea) = *(undefined1 *)(param_2 + 0x3d);
    *(undefined1 *)((int)param_1 + 0x7a9) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)((int)param_1 + 0x7aa) = (short)*(undefined4 *)(param_2 + 0xb8);
    param_1[0x1eb] = (uint)*(ushort *)(param_2 + 0x42);
    param_1[0x1ec] = (uint)*(ushort *)(param_2 + 0x44);
    param_1[0x1ed] = (uint)*(ushort *)(param_2 + 0x46);
    param_1[0x1ee] = (uint)*(ushort *)(param_2 + 0x48);
    param_1[0x1ef] = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined2 *)((int)param_1 + 0x7d9) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined4 *)((int)param_1 + 0x7db) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)((int)param_1 + 0x7df) = *(undefined4 *)(param_2 + 0xc0);
    cVar5 = (char)param_1[0x192];
    uVar1 = *(undefined1 *)(param_2 + 0xa9);
    *(char *)((int)param_1 + 0x7eb) = cVar5;
    if (cVar5 != '\0') {
      cVar5 = '\x01';
    }
    *(char *)(param_1 + 0x1fb) = cVar5;
    *(undefined1 *)((int)param_1 + 0x7e3) = uVar1;
    *(short *)((int)param_1 + 0x7e9) = (short)param_1[0x197];
    *(undefined1 *)(param_1 + 0x1fb) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)(param_1 + 0x1f0) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)((int)param_1 + 0x7c1) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)((int)param_1 + 0x7c2) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)((int)param_1 + 0x7c3) = *(undefined1 *)(param_2 + 0x78);
    uVar1 = *(undefined1 *)(param_2 + 0x79);
    *(undefined1 *)((int)param_1 + 0x7c5) = 0;
    *(undefined1 *)(param_1 + 0x1f1) = uVar1;
    *(undefined1 *)((int)param_1 + 0x7c6) = 0;
    *(undefined1 *)((int)param_1 + 0x7c7) = 0;
    *(undefined1 *)(param_1 + 0x1f2) = 0;
    *(undefined1 *)((int)param_1 + 0x7c9) = 0;
    *(undefined1 *)((int)param_1 + 0x7ca) = 0;
    *(undefined1 *)((int)param_1 + 0x7cb) = 0;
    *(undefined1 *)(param_1 + 499) = 0;
    *(undefined1 *)((int)param_1 + 0x7cd) = 0;
    *(undefined1 *)((int)param_1 + 0x7ce) = 0;
    *(undefined1 *)((int)param_1 + 1999) = 0;
    *(undefined1 *)(param_1 + 500) = 0;
    *(undefined1 *)((int)param_1 + 0x7d1) = 0;
    *(undefined1 *)((int)param_1 + 0x7d2) = 0;
    *(undefined1 *)((int)param_1 + 0x7d3) = 0;
    *(undefined1 *)(param_1 + 0x1f5) = 0;
    *(undefined1 *)((int)param_1 + 0x7d5) = 0;
    *(undefined1 *)((int)param_1 + 0x7d6) = 0;
    *(undefined1 *)((int)param_1 + 0x7d7) = 0;
    *(undefined1 *)(param_1 + 0x1f6) = 0;
    *(undefined4 *)((int)param_1 + 0x7a2) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)((int)param_1 + 0x7a6) = *(undefined1 *)(param_2 + 0x3f);
    *(undefined4 *)((int)param_1 + 0x7df) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined1 *)((int)param_1 + 0x7e3) = *(undefined1 *)(param_2 + 0x3b);
    param_1[0x1f9] = *(int *)(param_2 + 0x80);
    *(undefined1 *)(param_1 + 0x1fa) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined1 *)((int)param_1 + 0x841) = *(undefined1 *)(param_2 + 0xa2);
    uVar2 = *(undefined2 *)(param_2 + 0x7c);
    param_1[0x211] = 0;
    *(undefined2 *)((int)param_1 + 0x842) = uVar2;
    *(int *)((int)param_1 + 0x7ed) = param_1[0x18a];
    *(short *)((int)param_1 + 0x7f1) = (short)param_1[0x18c];
    *(int *)((int)param_1 + 0x7f7) = param_1[0x18d];
    *(int *)((int)param_1 + 0x7f3) = param_1[0x18b];
    *(short *)((int)param_1 + 0x7ff) = (short)param_1[399];
    *(int *)((int)param_1 + 0x7fb) = param_1[0x18e];
    *(undefined2 *)((int)param_1 + 0x805) = *(undefined2 *)(param_2 + 0xae);
    *(char *)((int)param_1 + 0x816) =
         (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    *(undefined1 *)((int)param_1 + 0x807) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)((int)param_1 + 0x80d) = *(undefined1 *)(param_2 + 0xab);
    *(undefined2 *)((int)param_1 + 0x80e) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)(param_1 + 0x204) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined2 *)((int)param_1 + 0x812) = *(undefined2 *)(param_2 + 0xb4);
    *(undefined2 *)(param_1 + 0x205) = *(undefined2 *)(param_2 + 0xb6);
    param_1[0x202] = *(int *)(param_2 + 0xc4);
    *(undefined1 *)(param_1 + 0x203) = *(undefined1 *)(param_2 + 0xad);
    *(undefined2 *)((int)param_1 + 0x829) = *(undefined2 *)(param_2 + 0x92);
    *(undefined2 *)((int)param_1 + 0x82b) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined2 *)((int)param_1 + 0x83f) = *(undefined2 *)(param_2 + 0x98);
    *(undefined2 *)((int)param_1 + 0x833) = *(undefined2 *)(param_2 + 0x90);
    *(undefined2 *)((int)param_1 + 0x835) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)((int)param_1 + 0x837) = *(undefined2 *)(param_2 + 0x96);
    *(undefined2 *)((int)param_1 + 0x839) = *(undefined2 *)(param_2 + 0x94);
    *(undefined2 *)((int)param_1 + 0x83b) = *(undefined2 *)(param_2 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x83d) = *(undefined2 *)(param_2 + 0x9a);
    (**(code **)(*param_1 + 0x4c))(param_1);
    iVar3 = FUN_0c36741c(param_1 + 0xc,(int)param_1 + 0x777,0xdd);
    if (iVar3 == 0xdd) {
      uVar7 = *(uint *)((int)param_1 + 0x801);
    }
    else {
      iVar3 = param_1[0x196];
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75584,0x2cb71b50,iVar3,*puVar4);
      uVar7 = *(uint *)((int)param_1 + 0x801);
    }
    if (uVar7 == 0) {
      uVar7 = *(uint *)((int)param_1 + 0x783);
    }
    param_1[0x36] = param_1[0x36] & 0xff000000U | uVar7 & 0xffffff;
    FUN_0c366bd4(param_1 + 0xc);
    READCARD(param_1 + 2);
    uVar9 = CONCAT44(extraout_r1,1);
  }
  else {
    uVar9 = (*pcVar6)();
  }
  FUN_0c110524(param_1[0xd],(int)((ulonglong)uVar9 >> 0x20),*(undefined2 *)((int)param_1 + 0x96),0,0
              );
  return (int)uVar9;
}


