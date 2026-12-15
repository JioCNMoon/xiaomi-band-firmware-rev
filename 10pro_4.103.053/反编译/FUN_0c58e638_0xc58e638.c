// FUN_0c58e638 @ 0xc58e638  (thumb)

void FUN_0c58e638(undefined4 *param_1,int param_2)

{
  undefined1 auStack_fc [232];
  
  FUN_0ca46938(auStack_fc,0xe2,0x2cc35918,uRam200d7790,0x201043b4);
  FUN_0ca46938(param_2,0x100,0x2cc35924,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 6));
  FUN_0ca46938(param_2 + 0x100,0x100,0x2cc3593c,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 7));
  FUN_0ca46938(param_2 + 0x200,0x100,0x2cc35954,auStack_fc,*param_1,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)(param_1 + 2));
  return;
}


