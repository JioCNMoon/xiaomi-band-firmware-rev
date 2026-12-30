// FUN_0c114924 @ 0xc114924  (thumb)

uint FUN_0c114924(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb27620,param_2);
    }
    FUN_0c114418(0x2cb275f4,0x1a);
    iVar2 = *(int *)(param_1 + 0x148) * (param_2 - *(int *)(param_1 + 0xf4));
    iVar3 = *(int *)(param_1 + 0x140);
    if ((*(int *)(param_1 + 0xf4) <= param_2) && (param_2 <= *(int *)(param_1 + 0xf8)))
    goto LAB_0c1149c6;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x148) * (param_2 - *(int *)(param_1 + 0xf4));
    iVar3 = *(int *)(param_1 + 0x140);
LAB_0c1149c6:
    if ((-1 < (int)param_3) && ((int)param_3 < *(int *)(param_1 + 0xc))) goto LAB_0c11497c;
  }
  if (iRam200c8568 << 1 < 0) {
    FUN_0c130d20(6,0x2cb275d0,param_2,param_3);
  }
  FUN_0c114418(0x2cb275f4,0x28);
LAB_0c11497c:
  uVar1 = param_3;
  if ((int)param_3 < 0) {
    uVar1 = param_3 + 7;
  }
  return (int)(uint)*(byte *)(iVar3 + ((int)uVar1 >> 3) + iVar2) >> (param_3 & 7) & 1;
}


