// FUN_0c38aa60 @ 0xc38aa60  (thumb)

undefined4 FUN_0c38aa60(int *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 extraout_r1;
  short sVar7;
  float fVar8;
  undefined8 uVar9;
  
  if (*(code **)(*param_1 + 0x48) != (code *)&UNK_0c44a78d) {
    uVar9 = (**(code **)(*param_1 + 0x48))();
    goto LAB_0c38acc4;
  }
  *(undefined4 *)((int)param_1 + 0x765) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x769) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x76d) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x771) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined1 *)((int)param_1 + 0x773) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)(param_1 + 0x1dd) = *(undefined1 *)(param_2 + 0x33);
  *(undefined1 *)((int)param_1 + 0x775) = *(undefined1 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x776) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined1 *)((int)param_1 + 0x77b) = *(undefined1 *)(param_2 + 0x3e);
  *(short *)(param_1 + 0x1df) = (short)*(undefined4 *)(param_2 + 0xb8);
  *(uint *)((int)param_1 + 0x77e) = (uint)*(ushort *)(param_2 + 0x42);
  *(uint *)((int)param_1 + 0x782) = (uint)*(ushort *)(param_2 + 0x44);
  *(uint *)((int)param_1 + 0x786) = (uint)*(ushort *)(param_2 + 0x46);
  *(uint *)((int)param_1 + 0x78a) = (uint)*(ushort *)(param_2 + 0x48);
  *(uint *)((int)param_1 + 0x78e) = (uint)*(ushort *)(param_2 + 0x4a);
  *(undefined2 *)((int)param_1 + 0x797) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined4 *)((int)param_1 + 0x799) = *(undefined4 *)(param_2 + 200);
  FUN_0c130d20(6,0x2cb75d48,0x2cb71b50,*(undefined4 *)(param_2 + 200));
  fVar8 = ((float)*(uint *)(param_2 + 200) / (float)*(uint *)(param_2 + 0x14)) * 60.0;
  *(uint *)((int)param_1 + 0x79d) = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  cVar1 = (char)param_1[0x192];
  *(uint *)((int)param_1 + 0x7a1) = (uint)*(ushort *)(param_2 + 0xce);
  cVar6 = cVar1;
  if (cVar1 != '\0') {
    cVar6 = '\x01';
  }
  *(undefined4 *)((int)param_1 + 0x7a5) = *(undefined4 *)(param_2 + 0x88);
  *(uint *)((int)param_1 + 0x7a9) = (uint)*(ushort *)(param_2 + 0xd0);
  *(uint *)((int)param_1 + 0x7ad) = (uint)*(ushort *)(param_2 + 0xd2);
  *(uint *)((int)param_1 + 0x7b1) = (uint)*(ushort *)(param_2 + 0xd4);
  *(uint *)((int)param_1 + 0x7b5) = (uint)*(ushort *)(param_2 + 0xd6);
  *(uint *)((int)param_1 + 0x7b9) = (uint)*(ushort *)(param_2 + 0xd8);
  *(char *)((int)param_1 + 0x7bd) = (char)*(undefined2 *)(param_2 + 0x86);
  *(undefined4 *)((int)param_1 + 0x7be) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((int)param_1 + 0x7c2) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined1 *)((int)param_1 + 0x77a) = *(undefined1 *)(param_2 + 0xa8);
  uVar2 = *(undefined1 *)(param_2 + 0xa9);
  *(char *)((int)param_1 + 0x7cd) = cVar6;
  *(char *)(param_1 + 499) = cVar1;
  *(undefined1 *)((int)param_1 + 0x7c6) = uVar2;
  *(undefined1 *)((int)param_1 + 0x7cd) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)((int)param_1 + 0x792) = *(undefined1 *)(param_2 + 0x75);
  *(undefined1 *)((int)param_1 + 0x793) = *(undefined1 *)(param_2 + 0x76);
  *(undefined1 *)(param_1 + 0x1e5) = *(undefined1 *)(param_2 + 0x77);
  *(undefined1 *)((int)param_1 + 0x795) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((int)param_1 + 0x796) = *(undefined1 *)(param_2 + 0x79);
  *(undefined4 *)((int)param_1 + 0x776) = *(undefined4 *)(param_2 + 100);
  *(undefined1 *)((int)param_1 + 0x77a) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined4 *)((int)param_1 + 0x7c2) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined1 *)((int)param_1 + 0x7c6) = *(undefined1 *)(param_2 + 0x3b);
  *(undefined4 *)((int)param_1 + 0x7c7) = *(undefined4 *)(param_2 + 0x80);
  *(undefined1 *)((int)param_1 + 0x7cb) = *(undefined1 *)(param_2 + 0x7a);
  uVar3 = *(undefined2 *)(param_2 + 0x7c);
  *(int *)((int)param_1 + 0x7ce) = param_1[0x18a];
  *(undefined2 *)((int)param_1 + 0x7dd) = uVar3;
  *(short *)((int)param_1 + 0x7d2) = (short)param_1[0x18c];
  *(short *)(param_1 + 0x1f5) = (short)param_1[400];
  sVar7 = *(short *)(param_2 + 0xda);
  if (sVar7 != 0) {
    sVar7 = sVar7 + -1;
  }
  *(short *)((int)param_1 + 0x7d6) = sVar7;
  *(undefined1 *)((int)param_1 + 0x77a) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined1 *)((int)param_1 + 0x7c6) = *(undefined1 *)(param_2 + 0xa9);
  *(undefined2 *)(param_1 + 0x1f6) = *(undefined2 *)(param_2 + 0xae);
  *(char *)((int)param_1 + 0x7db) =
       (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
  *(undefined1 *)((int)param_1 + 0x7da) = *(undefined1 *)(param_2 + 0xaa);
  *(undefined1 *)(param_1 + 0x1f7) = *(undefined1 *)(param_2 + 0xa2);
  if (*(code **)(*param_1 + 0x4c) == (code *)&UNK_0c44a4f5) {
    if ((short)param_1[0x18c] == 0) {
      FUN_0c5fd294(param_1[0x30] + 1,0x28,0);
      if (*(int *)((int)param_1 + 0x7ce) == 0) goto LAB_0c38ad0e;
LAB_0c38ac74:
      sVar7 = (short)param_1[0x1f5];
    }
    else {
      if (param_1[0x18a] != 0) goto LAB_0c38ac74;
LAB_0c38ad0e:
      FUN_0c5fd294(param_1[0x30] + 1,0x27);
      sVar7 = (short)param_1[0x1f5];
    }
    if (sVar7 == 0) {
      FUN_0c5fd294(param_1[0x30] + 1,0x29);
    }
    FUN_0c38f484(param_1);
  }
  else {
    (**(code **)(*param_1 + 0x4c))(param_1);
  }
  FUN_0c130d20(3,0x2cb75d78,0x2cb71b50,*(undefined2 *)((int)param_1 + 0x7d6));
  iVar4 = FUN_0c36741c(param_1 + 0xc,(int)param_1 + 0x765,0x7a);
  if (iVar4 != 0x7a) {
    iVar4 = param_1[0x196];
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75584,0x2cb71b50,iVar4,*puVar5);
  }
  param_1[0x36] = param_1[0x36] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x4c);
  FUN_0c366bd4(param_1 + 0xc);
  READCARD(param_1 + 2);
  uVar9 = CONCAT44(extraout_r1,1);
LAB_0c38acc4:
  FUN_0c110524(param_1[0xd],(int)((ulonglong)uVar9 >> 0x20),*(undefined2 *)((int)param_1 + 0x96),0,0
              );
  return (int)uVar9;
}


