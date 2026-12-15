// FUN_0c1f975c @ 0xc1f975c  (thumb)

int FUN_0c1f975c(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 8))
                    ((int *)**(undefined4 **)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x14),0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(6,0,0x2cbd6954,iVar1);
    return iVar1;
  }
  FUN_0ca545cc(10000);
  iVar1 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 8))
                    ((int *)**(undefined4 **)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x14),1);
  if (-1 < iVar1) {
    FUN_0ca4ef40(6,0,0x2cbd69a4);
    return iVar1;
  }
  FUN_0ca4ef40(6,0,0x2cbd697c,iVar1);
  return iVar1;
}


