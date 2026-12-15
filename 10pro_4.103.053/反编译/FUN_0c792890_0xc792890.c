// FUN_0c792890 @ 0xc792890  (thumb)

/* WARNING: Possible PIC construction at 0x0c7928b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7928d6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7928ba) */
/* WARNING: Removing unreachable block (ram,0x0c792940) */
/* WARNING: Removing unreachable block (ram,0x0c7928c4) */
/* WARNING: Removing unreachable block (ram,0x0c7928d2) */
/* WARNING: Removing unreachable block (ram,0x0c7928da) */
/* WARNING: Removing unreachable block (ram,0x0c792952) */
/* WARNING: Removing unreachable block (ram,0x0c7928e0) */
/* WARNING: Removing unreachable block (ram,0x0c792938) */
/* WARNING: Removing unreachable block (ram,0x0c7928fc) */
/* WARNING: Removing unreachable block (ram,0x0c792902) */
/* WARNING: Removing unreachable block (ram,0x0c792918) */

void FUN_0c792890(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int aiStack_20 [3];
  
  if (param_1 == 0) {
    iVar1 = *(int *)(param_3 + 0x48);
    if (iVar1 == 0) {
      param_3 = param_3 + 0x4c;
      aiStack_20[0] = func_0x0c596428(param_3);
      aiStack_20[0] = aiStack_20[0] + 1;
    }
    else {
      (**(code **)(iVar1 + 0x1c))(aiStack_20,iVar1,4,0);
      param_3 = param_3 + 0x6c;
    }
    (*(code *)0x1c065829)(param_3,aiStack_20[0]);
    return;
  }
  return;
}


