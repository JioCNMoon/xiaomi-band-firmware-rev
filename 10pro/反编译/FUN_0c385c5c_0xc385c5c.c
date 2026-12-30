// FUN_0c385c5c @ 0xc385c5c  (thumb)

undefined4 FUN_0c385c5c(int *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 extraout_r1;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  
  pcVar7 = *(code **)(*param_1 + 0x48);
  if (pcVar7 == (code *)&UNK_0c445a45) {
    *(undefined4 *)((int)param_1 + 0x75d) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x761) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x765) = *(undefined4 *)(param_2 + 0x14);
    *(undefined2 *)((int)param_1 + 0x769) = *(undefined2 *)(param_2 + 0x4c);
    *(undefined1 *)((int)param_1 + 0x76b) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)(param_1 + 0x1db) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)((int)param_1 + 0x76d) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x76e) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)((int)param_1 + 0x773) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)(param_1 + 0x1dd) = (short)*(undefined4 *)(param_2 + 0xb8);
    *(uint *)((int)param_1 + 0x776) = (uint)*(ushort *)(param_2 + 0x42);
    *(uint *)((int)param_1 + 0x77a) = (uint)*(ushort *)(param_2 + 0x44);
    *(uint *)((int)param_1 + 0x77e) = (uint)*(ushort *)(param_2 + 0x46);
    *(uint *)((int)param_1 + 0x782) = (uint)*(ushort *)(param_2 + 0x48);
    *(uint *)((int)param_1 + 0x786) = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined2 *)((int)param_1 + 0x78f) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined4 *)((int)param_1 + 0x791) = *(undefined4 *)(param_2 + 0x88);
    cVar1 = (char)param_1[0x192];
    cVar5 = cVar1;
    if (cVar1 != '\0') {
      cVar5 = '\x01';
    }
    *(undefined4 *)((int)param_1 + 0x795) = *(undefined4 *)(param_2 + 0x70);
    *(char *)((int)param_1 + 0x799) = (char)*(undefined2 *)(param_2 + 0x86);
    *(undefined4 *)((int)param_1 + 0x79a) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)((int)param_1 + 0x79e) = *(undefined4 *)(param_2 + 0xc0);
    *(undefined1 *)((int)param_1 + 0x772) = *(undefined1 *)(param_2 + 0xa8);
    uVar2 = *(undefined1 *)(param_2 + 0xa9);
    *(char *)((int)param_1 + 0x7a9) = cVar5;
    *(undefined1 *)((int)param_1 + 0x7a2) = uVar2;
    *(char *)(param_1 + 0x1ea) = cVar1;
    *(undefined1 *)((int)param_1 + 0x7a9) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)((int)param_1 + 0x78a) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)((int)param_1 + 0x78b) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)(param_1 + 0x1e3) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)((int)param_1 + 0x78d) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)((int)param_1 + 0x78e) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)((int)param_1 + 0x76e) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)((int)param_1 + 0x772) = *(undefined1 *)(param_2 + 0x3f);
    iVar6 = param_1[0x18a];
    *(undefined4 *)((int)param_1 + 0x79e) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined1 *)((int)param_1 + 0x7a2) = *(undefined1 *)(param_2 + 0x3b);
    *(undefined4 *)((int)param_1 + 0x7a3) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)((int)param_1 + 0x7a7) = *(undefined1 *)(param_2 + 0x7a);
    uVar3 = *(undefined2 *)(param_2 + 0x7c);
    *(int *)((int)param_1 + 0x7aa) = iVar6;
    *(undefined2 *)((int)param_1 + 0x7b5) = uVar3;
    *(short *)((int)param_1 + 0x7ae) = (short)param_1[0x18c];
    *(undefined1 *)((int)param_1 + 0x772) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined1 *)((int)param_1 + 0x7a2) = *(undefined1 *)(param_2 + 0xa9);
    *(undefined2 *)(param_1 + 0x1ec) = *(undefined2 *)(param_2 + 0xae);
    *(char *)((int)param_1 + 0x7b3) =
         (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    *(undefined1 *)((int)param_1 + 0x7b2) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)(param_1 + 0x1ed) = *(undefined1 *)(param_2 + 0xa2);
    pcVar7 = *(code **)(*param_1 + 0x4c);
    if (pcVar7 == (code *)&UNK_0c4458a5) {
      if ((short)param_1[0x18c] == 0) {
        FUN_0c5fd294(param_1[0x30] + 1,0x21,0);
        iVar6 = *(int *)((int)param_1 + 0x7aa);
      }
      if (iVar6 == 0) {
        FUN_0c5fd294(param_1[0x30] + 1,0x20);
      }
      FUN_0c38f484(param_1);
    }
    else {
      (*pcVar7)();
    }
    iVar6 = FUN_0c36741c(param_1 + 0xc,(int)param_1 + 0x75d,0x5a);
    if (iVar6 != 0x5a) {
      iVar6 = param_1[0x196];
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75584,0x2cb71b50,iVar6,*puVar4);
    }
    param_1[0x36] = param_1[0x36] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x4c);
    FUN_0c366bd4(param_1 + 0xc);
    READCARD(param_1 + 2);
    uVar8 = CONCAT44(extraout_r1,1);
  }
  else {
    uVar8 = (*pcVar7)();
  }
  FUN_0c110524(param_1[0xd],(int)((ulonglong)uVar8 >> 0x20),*(undefined2 *)((int)param_1 + 0x96),0,0
              );
  return (int)uVar8;
}


