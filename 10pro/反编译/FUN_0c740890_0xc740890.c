// FUN_0c740890 @ 0xc740890  (thumb)

void FUN_0c740890(int param_1,int *param_2,ushort param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint uVar10;
  ushort auStack_2a [3];
  
  auStack_2a[0] = param_3;
  iVar6 = FUN_0c73f6fc(param_2,auStack_2a,0);
  iVar7 = FUN_0c72afbc(iVar6 + 0xcU & 0xffff,8);
  uVar5 = *(ushort *)(iVar7 + 2);
  uVar10 = iVar6 + 4U & 0xffff;
  cVar3 = (char)(iVar6 + 4U);
  iVar6 = iVar7 + 4 + (uint)uVar5;
  *(char *)(iVar6 + 1) = (char)(uVar10 + 4 >> 8);
  *(char *)(iVar7 + 4 + (uint)uVar5) = cVar3 + '\x04';
  *(undefined4 *)(iVar6 + 2) = 0x40001;
  *(char *)(iVar6 + 7) = (char)(uVar10 >> 8);
  *(char *)(iVar6 + 6) = cVar3;
  uVar10 = (uint)auStack_2a[0];
  *(char *)(iVar6 + 9) = (char)((ushort)*(undefined2 *)((int)param_2 + 0x76) >> 8);
  uVar2 = *(undefined2 *)((int)param_2 + 0x76);
  *(undefined2 *)(iVar6 + 10) = 0;
  *(char *)(iVar6 + 8) = (char)uVar2;
  if ((int)(uVar10 << 0x1f) < 0) {
    *(undefined2 *)(iVar6 + 0xc) = 0x201;
    puVar9 = (undefined2 *)(iVar6 + 0x10);
    *(char *)(iVar6 + 0xf) = (char)((ushort)(short)param_2[0xd] >> 8);
    *(char *)(iVar6 + 0xe) = (char)(short)param_2[0xd];
  }
  else {
    puVar9 = (undefined2 *)(iVar6 + 0xc);
  }
  puVar8 = puVar9;
  if ((int)(uVar10 << 0x1e) < 0) {
    *puVar9 = 0x202;
    puVar8 = puVar9 + 2;
    *(char *)((int)puVar9 + 3) = (char)((ushort)*(undefined2 *)((int)param_2 + 0x3a) >> 8);
    *(char *)(puVar9 + 1) = (char)*(undefined2 *)((int)param_2 + 0x3a);
  }
  puVar9 = puVar8;
  if ((int)(uVar10 << 0x1c) < 0) {
    uVar5 = *(ushort *)(param_2 + 6);
    if (0x3e < uVar5) {
      uVar5 = 0x3f;
    }
    *puVar8 = 0x904;
    uVar1 = *(undefined1 *)((int)param_2 + 0x21);
    *(char *)((int)puVar8 + 3) = (char)uVar5;
    *(undefined1 *)(puVar8 + 1) = uVar1;
    puVar9 = (undefined2 *)((int)puVar8 + 0xb);
    *(undefined1 *)(puVar8 + 2) = *(undefined1 *)((int)param_2 + 0x22);
    *(char *)(puVar8 + 3) = (char)((ushort)*(undefined2 *)((int)param_2 + 0x1a) >> 8);
    *(char *)((int)puVar8 + 5) = (char)*(undefined2 *)((int)param_2 + 0x1a);
    *(char *)(puVar8 + 4) = (char)((ushort)(short)param_2[7] >> 8);
    *(char *)((int)puVar8 + 7) = (char)(short)param_2[7];
    *(char *)(puVar8 + 5) = (char)((ushort)*(undefined2 *)((int)param_2 + 0x1e) >> 8);
    *(char *)((int)puVar8 + 9) = (char)*(undefined2 *)((int)param_2 + 0x1e);
  }
  puVar8 = puVar9;
  if ((int)(uVar10 << 0x1b) < 0) {
    puVar8 = (undefined2 *)((int)puVar9 + 3);
    *puVar9 = 0x105;
    *(char *)(puVar9 + 1) = (char)param_2[0x10];
  }
  puVar9 = puVar8;
  if ((int)(uVar10 << 0x1a) < 0) {
    *puVar8 = 0x1006;
    if (*(char *)((int)param_2 + 0x33) == '\x02') {
      *(char *)(*param_2 + 0x2a) = *(char *)(*param_2 + 0x2a) + '\x01';
      bVar4 = *(byte *)(*param_2 + 0x2a);
      if (bVar4 < 2) {
        *(undefined1 *)(*param_2 + 0x2a) = 2;
        bVar4 = *(byte *)(*param_2 + 0x2a);
      }
    }
    else {
      bVar4 = 1;
    }
    *(byte *)((int)param_2 + 0x32) = bVar4;
    *(byte *)(puVar8 + 1) = bVar4;
    puVar9 = puVar8 + 9;
    *(undefined1 *)((int)puVar8 + 3) = *(undefined1 *)((int)param_2 + 0x33);
    *(char *)((int)puVar8 + 5) = (char)((ushort)(short)param_2[0xc] >> 8);
    *(char *)(puVar8 + 2) = (char)(short)param_2[0xc];
    *(undefined1 *)((int)puVar8 + 9) = *(undefined1 *)((int)param_2 + 0x27);
    *(char *)(puVar8 + 4) = (char)*(undefined2 *)((int)param_2 + 0x26);
    *(char *)((int)puVar8 + 7) = (char)((uint)param_2[9] >> 8);
    *(char *)(puVar8 + 3) = (char)param_2[9];
    *(undefined1 *)((int)puVar8 + 0xd) = *(undefined1 *)((int)param_2 + 0x2b);
    *(char *)(puVar8 + 6) = (char)*(undefined2 *)((int)param_2 + 0x2a);
    *(char *)((int)puVar8 + 0xb) = (char)((uint)param_2[10] >> 8);
    *(char *)(puVar8 + 5) = (char)param_2[10];
    *(undefined1 *)((int)puVar8 + 0x11) = *(undefined1 *)((int)param_2 + 0x2f);
    *(char *)(puVar8 + 8) = (char)*(undefined2 *)((int)param_2 + 0x2e);
    *(char *)((int)puVar8 + 0xf) = (char)((uint)param_2[0xb] >> 8);
    *(char *)(puVar8 + 7) = (char)param_2[0xb];
  }
  if ((int)(uVar10 << 0x19) < 0) {
    *puVar9 = 0x207;
    *(char *)((int)puVar9 + 3) = (char)((ushort)(short)param_2[6] >> 8);
    *(char *)(puVar9 + 1) = (char)(short)param_2[6];
  }
  FUN_0c740708(param_1,(short)param_2[0x1d],iVar6 + 5);
  FUN_0c73e4d0(iVar7,CONCAT22((short)param_2[0x1d],*(undefined2 *)(param_1 + 0x26)),0);
  *(ushort *)((int)param_2 + 0x72) = *(ushort *)((int)param_2 + 0x72) | 4;
  return;
}


