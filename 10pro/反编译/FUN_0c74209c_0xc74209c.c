// FUN_0c74209c @ 0xc74209c  (thumb)

void FUN_0c74209c(int param_1,int param_2,undefined1 param_3,uint param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  ushort uVar6;
  undefined2 *puVar7;
  uint uVar8;
  ushort auStack_2a [3];
  
  if (((param_4 == 1) || (param_4 == 4)) ||
     ((param_4 == 0 && (-1 < (int)((uint)*(ushort *)(param_2 + 0x72) << 0x1a))))) {
    auStack_2a[0] = *(ushort *)(param_2 + 0x62);
  }
  else {
    auStack_2a[0] = 0;
  }
  iVar3 = FUN_0c73f6fc(param_2,auStack_2a,1);
  uVar8 = iVar3 + 6U & 0xffff;
  iVar4 = FUN_0c72afbc(iVar3 + 0xeU & 0xffff,8);
  cVar2 = (char)(iVar3 + 6U);
  uVar6 = *(ushort *)(iVar4 + 2);
  iVar3 = iVar4 + 4 + (uint)uVar6;
  *(char *)(iVar3 + 1) = (char)(uVar8 + 4 >> 8);
  *(char *)(iVar4 + 4 + (uint)uVar6) = cVar2 + '\x04';
  *(undefined2 *)(iVar3 + 2) = 1;
  *(undefined1 *)(iVar3 + 5) = param_3;
  *(undefined1 *)(iVar3 + 4) = 5;
  *(char *)(iVar3 + 7) = (char)(uVar8 >> 8);
  *(char *)(iVar3 + 6) = cVar2;
  uVar8 = (uint)auStack_2a[0];
  *(char *)(iVar3 + 9) = (char)((ushort)*(undefined2 *)(param_2 + 0x76) >> 8);
  *(char *)(iVar3 + 8) = (char)*(undefined2 *)(param_2 + 0x76);
  uVar6 = *(ushort *)(param_2 + 0x72);
  *(undefined1 *)(iVar3 + 0xb) = 0;
  *(char *)(iVar3 + 0xd) = (char)(param_4 >> 8);
  *(byte *)(iVar3 + 10) = (byte)(((uVar6 ^ 8) << 0x1c) >> 0x1f);
  *(char *)(iVar3 + 0xc) = (char)param_4;
  if ((int)(uVar8 << 0x1f) < 0) {
    *(undefined2 *)(iVar3 + 0xe) = 0x201;
    puVar5 = (undefined2 *)(iVar3 + 0x12);
    *(char *)(iVar3 + 0x11) = (char)((ushort)*(undefined2 *)(param_2 + 0x60) >> 8);
    *(char *)(iVar3 + 0x10) = (char)*(undefined2 *)(param_2 + 0x60);
  }
  else {
    puVar5 = (undefined2 *)(iVar3 + 0xe);
  }
  puVar7 = puVar5;
  if ((int)(uVar8 << 0x1e) < 0) {
    *puVar5 = 0x202;
    puVar7 = puVar5 + 2;
    *(char *)((int)puVar5 + 3) = (char)((ushort)*(undefined2 *)(param_2 + 0x66) >> 8);
    *(char *)(puVar5 + 1) = (char)*(undefined2 *)(param_2 + 0x66);
  }
  puVar5 = puVar7;
  if ((int)(uVar8 << 0x1c) < 0) {
    uVar6 = *(ushort *)(param_2 + 0x44);
    if (0x3e < uVar6) {
      uVar6 = 0x3f;
    }
    *puVar7 = 0x904;
    uVar1 = *(undefined1 *)(param_2 + 0x4d);
    *(char *)((int)puVar7 + 3) = (char)uVar6;
    *(undefined1 *)(puVar7 + 1) = uVar1;
    puVar5 = (undefined2 *)((int)puVar7 + 0xb);
    *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(param_2 + 0x4e);
    *(char *)(puVar7 + 3) = (char)((ushort)*(undefined2 *)(param_2 + 0x46) >> 8);
    *(char *)((int)puVar7 + 5) = (char)*(undefined2 *)(param_2 + 0x46);
    *(char *)(puVar7 + 4) = (char)((ushort)*(undefined2 *)(param_2 + 0x48) >> 8);
    *(char *)((int)puVar7 + 7) = (char)*(undefined2 *)(param_2 + 0x48);
    *(char *)(puVar7 + 5) = (char)((ushort)*(undefined2 *)(param_2 + 0x4a) >> 8);
    *(char *)((int)puVar7 + 9) = (char)*(undefined2 *)(param_2 + 0x4a);
  }
  puVar7 = puVar5;
  if ((int)(uVar8 << 0x1b) < 0) {
    puVar7 = (undefined2 *)((int)puVar5 + 3);
    *puVar5 = 0x105;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 0x6c);
  }
  puVar5 = puVar7;
  if ((int)(uVar8 << 0x1a) < 0) {
    *puVar7 = 0x1006;
    puVar5 = puVar7 + 9;
    *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(param_2 + 0x5e);
    *(undefined1 *)((int)puVar7 + 3) = *(undefined1 *)(param_2 + 0x5f);
    *(char *)((int)puVar7 + 5) = (char)((ushort)*(undefined2 *)(param_2 + 0x5c) >> 8);
    *(char *)(puVar7 + 2) = (char)*(undefined2 *)(param_2 + 0x5c);
    *(undefined1 *)((int)puVar7 + 9) = *(undefined1 *)(param_2 + 0x53);
    *(char *)(puVar7 + 4) = (char)*(undefined2 *)(param_2 + 0x52);
    *(char *)((int)puVar7 + 7) = (char)((uint)*(undefined4 *)(param_2 + 0x50) >> 8);
    *(char *)(puVar7 + 3) = (char)*(undefined4 *)(param_2 + 0x50);
    *(undefined1 *)((int)puVar7 + 0xd) = *(undefined1 *)(param_2 + 0x57);
    *(char *)(puVar7 + 6) = (char)*(undefined2 *)(param_2 + 0x56);
    *(char *)((int)puVar7 + 0xb) = (char)((uint)*(undefined4 *)(param_2 + 0x54) >> 8);
    *(char *)(puVar7 + 5) = (char)*(undefined4 *)(param_2 + 0x54);
    *(undefined1 *)((int)puVar7 + 0x11) = *(undefined1 *)(param_2 + 0x5b);
    *(char *)(puVar7 + 8) = (char)*(undefined2 *)(param_2 + 0x5a);
    *(char *)((int)puVar7 + 0xf) = (char)((uint)*(undefined4 *)(param_2 + 0x58) >> 8);
    *(char *)(puVar7 + 7) = (char)*(undefined4 *)(param_2 + 0x58);
  }
  if ((int)(uVar8 << 0x19) < 0) {
    *puVar5 = 0x207;
    *(char *)((int)puVar5 + 3) = (char)((ushort)*(undefined2 *)(param_2 + 0x44) >> 8);
    *(char *)(puVar5 + 1) = (char)*(undefined2 *)(param_2 + 0x44);
  }
  FUN_0c73e4d0(iVar4,CONCAT22(*(undefined2 *)(param_2 + 0x74),*(undefined2 *)(param_1 + 0x26)),0);
  if ((param_4 & 0xfffffffd) != 1) {
    if (param_4 == 0) {
      uVar6 = *(ushort *)(param_2 + 0x72);
      *(ushort *)(param_2 + 0x72) = uVar6 | 2;
      if ((uVar6 & 3 | 2) == 3) {
        FUN_0c741fd4(param_2);
      }
    }
    else {
      FUN_0c740a94(param_2);
    }
  }
  return;
}


