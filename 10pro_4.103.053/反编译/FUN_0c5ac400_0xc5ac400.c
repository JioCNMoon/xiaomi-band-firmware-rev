// FUN_0c5ac400 @ 0xc5ac400  (thumb)

void FUN_0c5ac400(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 uStack_60;
  
  if (*(char *)(param_2 + 8) == '\0') {
    return;
  }
  puVar2 = (uint *)FUN_0c5a2048();
  uStack_78 = *puVar2;
  if (uStack_78 != 0) {
    return;
  }
  func_0x0c596e18(&iStack_68,0,0x50);
  uStack_60 = 5;
  uStack_74 = uStack_78;
  uStack_70 = uStack_78;
  uStack_6c = uStack_78;
  FUN_0ca61a5c(1,&uStack_78);
  iVar3 = uStack_74 +
          ((((uStack_74 << 5 | uStack_78 >> 0x1b) - uStack_74) -
           (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
  uVar1 = (int)uStack_70 / 1000;
  iStack_68 = uStack_78 * 1000000 + uVar1;
  iStack_64 = uStack_74 +
              (((iVar3 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
              (uint)CARRY4(uStack_78 * 999999,uStack_78) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar1);
  FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),&iStack_68,uRam2ce0a824);
  FUN_0ca4ef40(6,0,0x2cc37bc4,0x2cc37010);
  return;
}


