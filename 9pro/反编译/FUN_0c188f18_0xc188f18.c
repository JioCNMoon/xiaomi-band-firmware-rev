// FUN_0c188f18 @ 0xc188f18  (thumb)

void FUN_0c188f18(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(char *)((int)param_2 + 0x12) == '\0') {
    return;
  }
  iVar1 = FUN_0c44100a(*param_2,0);
  if (iVar1 == 0) {
    uVar4 = *param_2;
    uVar3 = 0x2c6711f4;
    uVar2 = 0x2c6712f2;
LAB_0c188f36:
    FUN_0c06b0e8(3,uVar2,uVar3,uVar4);
  }
  else {
    FUN_0c06b0e8(3,0x2c671302,0x2c671285,*(undefined1 *)((int)param_2 + 0x12));
    if (*(char *)((int)param_2 + 0x12) == '\0') {
      uVar4 = *(uint *)(param_1 + 0x7ac);
      if ((*param_2 - 0x3c < uVar4) && (uVar4 <= *param_2)) {
        FUN_0c188d24(param_1,uVar4,*(undefined1 *)(param_1 + 0x7a8),1,
                     *(char *)(param_1 + 0xd) == '\x02',1);
        uVar4 = (uint)*(byte *)(param_1 + 0x7a8);
        uVar3 = 0x2c671285;
        uVar2 = 0x2c671322;
        goto LAB_0c188f36;
      }
    }
    FUN_0c188d24(param_1,*param_2,*(char *)((int)param_2 + 0x12),1,
                 *(char *)(param_1 + 0xd) == '\x02',1);
  }
  return;
}


