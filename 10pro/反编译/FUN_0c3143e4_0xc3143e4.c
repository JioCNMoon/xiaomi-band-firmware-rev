// FUN_0c3143e4 @ 0xc3143e4  (thumb)

int FUN_0c3143e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c112640(*(undefined4 *)(param_1 + 0x1f8));
    if (-1 < iVar1) {
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c130d20(3,0x2cb5bd34,0x2cd00ba4,0x2a1,param_1,uVar3);
    piVar4 = (int *)FUN_0c1245bc();
    return -*piVar4;
  }
  return -0x16;
}


