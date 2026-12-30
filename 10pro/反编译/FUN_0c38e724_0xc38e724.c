// FUN_0c38e724 @ 0xc38e724  (thumb)

void FUN_0c38e724(undefined4 *param_1,int param_2)

{
  undefined1 auStack_fc [232];
  
  FUN_0c12a8bc(auStack_fc,0xe2,0x2cb75ff4,uRam200cc590,0x2010a794);
  FUN_0c12a8bc(param_2,0x100,0x2cb76000,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
     *(undefined1 *)((int)param_1 + 6));
  FUN_0c12a8bc(param_2 + 0x100,0x100,0x2cb76018,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
     *(undefined1 *)((int)param_1 + 7));
  FUN_0c12a8bc(param_2 + 0x200,0x100,0x2cb76030,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
     *(undefined1 *)(param_1 + 2));
  return;
}


