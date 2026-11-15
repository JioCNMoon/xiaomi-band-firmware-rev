// sport_check_storage @ 0xc044b74  (thumb)

int sport_check_storage(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_1c;
  uint uStack_18;
  
  if ((param_1 == 0) || (param_4 = *(int *)(param_1 + 0x10), param_4 == 0)) {
    func_0x0c064b8a(0x2c5da11d,0x34f,0);
  }
  iVar1 = FUN_0c0449ac(*(undefined4 *)(param_4 + 0x1c),&iStack_1c);
  if (-1 < iVar1) {
    uVar2 = *(uint *)(param_2 + 0x10);
    iVar1 = *(int *)(param_2 + 0x14);
    if ((((-1 < iVar1) && (iVar1 < (int)(uint)(uVar2 < uStack_18))) &&
        (uVar3 = *(uint *)(param_2 + 8), uVar3 != 0)) &&
       ((int)(uint)(uStack_18 < uVar3 + uVar2) <= (int)-(iVar1 + (uint)CARRY4(uVar3,uVar2)))) {
      *(uint *)(param_2 + 4) = iStack_1c + uVar2;
      return 0;
    }
    iVar1 = -0x16;
  }
  return iVar1;
}


