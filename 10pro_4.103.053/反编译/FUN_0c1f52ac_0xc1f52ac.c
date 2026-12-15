// FUN_0c1f52ac @ 0xc1f52ac  (thumb)

void FUN_0c1f52ac(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iStack_1c;
  
  iStack_1c = FUN_0c28759c(param_3,0x200feb80,(uint)*(ushort *)(param_2 + 4) * param_1[3]);
  if (0 < iStack_1c) {
    iStack_1c = iStack_1c / (int)(uint)*(ushort *)(param_2 + 4);
    if (*(code **)(param_1[4] + 0x14) != (code *)0x0) {
      iVar1 = (**(code **)(param_1[4] + 0x14))(param_2,0x200feb80,&iStack_1c);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd5628);
      }
      else if ((((*(int *)(param_1[4] + 0x14) != 0) && (param_3 == *param_1)) && (iStack_1c != 0))
              && (iVar1 = FUN_0c287554(param_1[1],0x200feb80,
                                       (uint)*(ushort *)(*(int *)(param_1[4] + 8) + 4) * iStack_1c),
                 iVar1 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbd5640);
      }
    }
  }
  return;
}


