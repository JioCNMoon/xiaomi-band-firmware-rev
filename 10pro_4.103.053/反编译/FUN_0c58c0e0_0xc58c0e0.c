// FUN_0c58c0e0 @ 0xc58c0e0  (thumb)

void FUN_0c58c0e0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  FUN_0c58e5e0();
  cVar1 = *(char *)(param_1 + 0x705);
  iVar4 = *(int *)(param_1 + 0x8f4);
  *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x706) & 0x7f | cVar1 << 7;
  iVar6 = *(int *)(param_1 + 0x8fc);
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  *(int *)(param_1 + 0x7f9) = iVar4;
  if (cVar1 == '\0') {
    uVar3 = *(int *)(param_1 + 0x8f8) + *(int *)(param_1 + 0x7fd);
    *(uint *)(param_1 + 0x8f8) = uVar3;
    *(int *)(param_1 + 0x8fc) = iVar4 + iVar6;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x8f8) + *(int *)(param_1 + 0x7fd);
    if (cVar1 == '\x01') {
      *(undefined8 *)(param_1 + 0x8f8) = 0;
    }
  }
  uVar5 = iVar4 + iVar6;
  if (uVar5 != 0) {
    fVar8 = ((float)uVar3 * 1000.0) / (float)uVar5;
    uVar5 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  }
  *(short *)(param_1 + 0x801) = (short)uVar5;
  iVar4 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7f0,0x13);
  if (iVar4 != 0x13) {
    uVar7 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar7,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x8f4) = 0;
  *(undefined4 *)(param_1 + 0x7f0) = 0;
  *(undefined1 *)(param_1 + 0x7fd) = 0;
  *(undefined1 *)(param_1 + 0x7fe) = 0;
  *(undefined1 *)(param_1 + 0x7ff) = 0;
  *(undefined1 *)(param_1 + 0x800) = 0;
  return;
}


