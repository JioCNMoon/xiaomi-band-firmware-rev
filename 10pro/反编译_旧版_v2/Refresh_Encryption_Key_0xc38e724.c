// Refresh_Encryption_Key @ 0xc38e724  (FUN_0c3a2658)

void Refresh_Encryption_Key(undefined4 *param_1,int param_2)

{
  undefined1 auStack_fc [232];
  
  func_0x0c12a8bc(auStack_fc,0xe2,0x2cb75ff4,uRam200cc590,0x2010a794);
  func_0x0c12a8bc(param_2,0x100,0x2cb76000,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
                  *(undefined1 *)((int)param_1 + 6));
  func_0x0c12a8bc(param_2 + 0x100,0x100,0x2cb76018,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
                  *(undefined1 *)((int)param_1 + 7));
  func_0x0c12a8bc(param_2 + 0x200,0x100,0x2cb76030,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
                  *(undefined1 *)(param_1 + 2));
  return;
}


