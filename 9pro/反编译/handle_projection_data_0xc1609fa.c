// handle_projection_data @ 0xc1609fa  (thumb)

uint handle_projection_data
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_3 + 0x18);
  uVar1 = *(uint *)(iVar3 + (param_5 & *(uint *)(iVar3 + 0x20)) * -4 + -4);
  while (uVar1 != 0) {
    iVar2 = uVar1 + 0x1fffffff;
    uVar1 = iVar3 + 0x38 + iVar2 * 8;
    if (param_5 == *(uint *)(uVar1 + 4)) break;
    uVar1 = *(uint *)(iVar3 + 0x38 + iVar2 * 8) & 0x3ffffff;
  }
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


