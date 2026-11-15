// Write_AFH_Channel_Assessment_Mode @ 0xc392cb0  (FUN_0c3a2658)

int Write_AFH_Channel_Assessment_Mode
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cd12b88;
  iVar2 = (int)param_1 + iVar1;
  *(undefined4 *)(iVar2 + 0x248) = 0x2cd12850;
  *(undefined4 *)(iVar2 + 0x180) = 0x2cd12954;
  *(undefined4 *)(iVar2 + 0x5d0) = 0x2cd129e4;
  FUN_unresolved(iVar2,0x2cd12b58,iVar1,0x2cd12954,param_4);
  *(undefined4 *)(iVar2 + 0x5d0) = 0x2cd12224;
  *(undefined4 *)(iVar2 + 0x638) = 0x2cd11464;
  if (0 < *(int *)(iVar2 + 0x63c)) {
    func_0x0c366f1c(iVar2 + 0x638);
  }
  g_mnfc_hashmap_id(iVar2 + 0x638);
  *(undefined4 *)(iVar2 + 0x61c) = 0x2cd11464;
  if (0 < *(int *)(iVar2 + 0x620)) {
    func_0x0c366f1c(iVar2 + 0x61c);
  }
  g_mnfc_hashmap_id(iVar2 + 0x61c);
  *(undefined4 *)(iVar2 + 0x600) = 0x2cd11464;
  if (0 < *(int *)(iVar2 + 0x604)) {
    func_0x0c366f1c(iVar2 + 0x600);
  }
  g_mnfc_hashmap_id(iVar2 + 0x600);
  *(undefined4 *)(iVar2 + 0x5d8) = 0x2cd11464;
  if (0 < *(int *)(iVar2 + 0x5dc)) {
    func_0x0c366f1c(iVar2 + 0x5d8);
  }
  g_mnfc_hashmap_id(iVar2 + 0x5d8);
  func_0x0c688864(iVar2,0xd28);
  return iVar2;
}


