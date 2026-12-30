// FUN_0c310844 @ 0xc310844  (thumb)

void FUN_0c310844(int param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0xff;
  uVar5 = (uint)*param_2;
LAB_0c310856:
  do {
    uVar5 = uVar5 - 1 & 0xff;
    if (uVar5 == 0xff) {
      if (uVar4 != 0xff) {
        FUN_0c3107e6(param_1,uVar4);
      }
      return;
    }
    iVar2 = FUN_0c31058c(param_1,*(undefined2 *)(param_2 + uVar5 * 4 + 2));
  } while (iVar2 == 0);
  if (*(ushort *)(iVar2 + 0x10) < *(ushort *)(param_2 + uVar5 * 4 + 4)) {
    sVar3 = 0;
  }
  else {
    sVar3 = *(ushort *)(iVar2 + 0x10) - *(ushort *)(param_2 + uVar5 * 4 + 4);
  }
  *(short *)(iVar2 + 0x10) = sVar3;
  cVar1 = *(char *)(iVar2 + 0xc);
  if (cVar1 != '\x01') goto code_r0x0c310890;
  goto LAB_0c31089e;
code_r0x0c310890:
  if ((byte)(cVar1 + 0x3eU) < 2) {
    if (cVar1 == -0x3d) {
      uVar4 = 3;
    }
    else {
LAB_0c31089e:
      if (cVar1 == -0x3e) {
        uVar4 = ((*(uint *)(param_1 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x8c) & 2;
      }
    }
    iVar2 = param_1 + uVar4 * 2;
    *(short *)(iVar2 + 0xa6) = *(short *)(iVar2 + 0xa6) + *(short *)(param_2 + uVar5 * 4 + 4);
  }
  goto LAB_0c310856;
}


