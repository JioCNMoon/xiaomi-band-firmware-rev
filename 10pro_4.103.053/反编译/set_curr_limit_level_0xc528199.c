// set_curr_limit_level @ 0xc528199  (thumb)

void set_curr_limit_level(int param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  pbVar2 = *(byte **)(param_1 + 4);
  iVar3 = *param_2;
  pbVar1 = (byte *)(uint)*pbVar2;
  piVar4 = (int *)*param_3;
  bVar5 = (int)pbVar1 << 0x1f < 0;
  if (bVar5) {
    pbVar1 = *(byte **)(pbVar2 + 8);
  }
  if (!bVar5) {
    pbVar1 = pbVar2 + 1;
  }
  func_0x0ca4ee20(iVar3,pbVar1,*piVar4);
  *(undefined1 *)(iVar3 + *piVar4) = 0;
  return;
}


