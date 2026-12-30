// FUN_0c740b40 @ 0xc740b40  (thumb)

void FUN_0c740b40(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar7 = *(byte *)(param_1 + 0x2b) & 1;
  if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
    uVar9 = uVar7;
    for (iVar6 = *(int *)*puRam2013bdbc; iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
      while (*(char *)(iVar6 + 0x7a) != *(char *)(param_2 + 0x7a)) {
        iVar6 = *(int *)(iVar6 + -8);
        if (iVar6 == 0) goto LAB_0c740c74;
      }
      uVar7 = uVar7 + 1;
      uVar9 = uVar7 & 0xff;
    }
LAB_0c740c74:
    iVar8 = uVar9 * 2;
    iVar6 = FUN_0c72afbc(iVar8 + 0x10);
    uVar2 = *(ushort *)(iVar6 + 2);
    cVar1 = (char)(iVar8 + 8);
    iVar4 = iVar6 + 4 + (uint)uVar2;
    *(char *)(iVar4 + 1) = (char)((uint)(iVar8 + 0xc) >> 8);
    *(char *)(iVar6 + 4 + (uint)uVar2) = cVar1 + '\x04';
    *(undefined4 *)(iVar4 + 2) = 0x170001;
    *(char *)(iVar4 + 7) = (char)((uint)(iVar8 + 8) >> 8);
    *(char *)(iVar4 + 6) = cVar1;
  }
  else {
    uVar7 = 0;
    bVar3 = 0;
    for (iVar6 = *(int *)*puRam2013bdbc; iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
      while (*(char *)(iVar6 + 0x7a) != *(char *)(param_2 + 0x7a)) {
        iVar6 = *(int *)(iVar6 + -8);
        if (iVar6 == 0) goto LAB_0c740b78;
      }
      bVar3 = bVar3 + 1;
      uVar7 = (uint)bVar3;
    }
LAB_0c740b78:
    iVar8 = uVar7 * 2;
    iVar6 = FUN_0c72afbc(iVar8 + 0x10);
    uVar2 = *(ushort *)(iVar6 + 2);
    cVar1 = (char)(iVar8 + 8);
    iVar4 = iVar6 + 4 + (uint)uVar2;
    *(char *)(iVar4 + 1) = (char)((uint)(iVar8 + 0xc) >> 8);
    *(char *)(iVar6 + 4 + (uint)uVar2) = cVar1 + '\x04';
    *(undefined4 *)(iVar4 + 2) = 0x170005;
    *(char *)(iVar4 + 7) = (char)((uint)(iVar8 + 8) >> 8);
    *(char *)(iVar4 + 6) = cVar1;
  }
  puVar5 = (undefined1 *)(iVar4 + 8);
  *(char *)(iVar4 + 9) = (char)((ushort)*(undefined2 *)(param_2 + 0x70) >> 8);
  *puVar5 = (char)*(undefined2 *)(param_2 + 0x70);
  *(char *)(iVar4 + 0xb) = (char)((ushort)*(undefined2 *)(param_2 + 0x34) >> 8);
  *(char *)(iVar4 + 10) = (char)*(undefined2 *)(param_2 + 0x34);
  *(char *)(iVar4 + 0xd) = (char)((ushort)*(undefined2 *)(param_2 + 0x3e) >> 8);
  *(char *)(iVar4 + 0xc) = (char)*(undefined2 *)(param_2 + 0x3e);
  *(char *)(iVar4 + 0xf) = (char)((ushort)*(undefined2 *)(param_2 + 0x3c) >> 8);
  *(char *)(iVar4 + 0xe) = (char)*(undefined2 *)(param_2 + 0x3c);
  cVar1 = *(char *)(param_2 + 0x7a);
  bVar3 = 0;
  for (iVar8 = *(int *)*puRam2013bdbc; iVar8 != 0; iVar8 = *(int *)(iVar8 + -8)) {
    while (*(char *)(iVar8 + 0x7a) != cVar1) {
      iVar8 = *(int *)(iVar8 + -8);
      if (iVar8 == 0) goto LAB_0c740c10;
    }
    puVar5[(uint)bVar3 * 2 + 9] = (char)((ushort)*(undefined2 *)(iVar8 + 0x74) >> 8);
    puVar5[(uint)bVar3 * 2 + 8] = (char)*(undefined2 *)(iVar8 + 0x74);
    cVar1 = *(char *)(param_2 + 0x7a);
    bVar3 = bVar3 + 1;
  }
LAB_0c740c10:
  FUN_0c740708(param_1,*(undefined2 *)(param_2 + 0x74),iVar4 + 5);
  FUN_0c73e4d0(iVar6,CONCAT22(*(undefined2 *)(param_2 + 0x74),*(undefined2 *)(param_1 + 0x26)),0);
  cVar1 = *(char *)(param_2 + 0x7a);
  iVar6 = *(int *)*puRam2013bdbc;
  do {
    if (iVar6 == 0) {
      return;
    }
    while (*(char *)(iVar6 + 0x7a) != cVar1) {
      iVar6 = *(int *)(iVar6 + -8);
      if (iVar6 == 0) {
        return;
      }
    }
    *(undefined1 *)(iVar6 + 0x78) = 7;
    cVar1 = *(char *)(param_2 + 0x7a);
    iVar6 = *(int *)(iVar6 + -8);
  } while( true );
}


