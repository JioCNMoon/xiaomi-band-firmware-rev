// FUN_0c256a1c @ 0xc256a1c  (thumb)

void FUN_0c256a1c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_24;
  
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x78);
    if (iVar3 != 0) {
      if (param_2 != -1) {
        iVar4 = iVar3 + 0x74;
        iStack_24 = param_2;
        iVar1 = FUN_0c24857c(iVar4,&iStack_24);
        if (iVar1 != 0) {
          if (*(code **)(iVar3 + 0x44) == (code *)0x0) {
            iStack_24 = param_2;
            FUN_0c2485c8();
            FUN_0c24851c(iVar4,&iStack_24);
          }
          else {
            *(byte *)(iVar3 + 0x10d) = *(byte *)(iVar3 + 0x10d) | 4;
            iVar2 = (**(code **)(iVar3 + 0x44))
                              (param_1,param_2,4,*(undefined4 *)(iVar3 + 0x48),
                               *(undefined4 *)(iVar1 + 0x20));
            *(byte *)(iVar3 + 0x10d) = *(byte *)(iVar3 + 0x10d) & 0xfb;
            iStack_24 = param_2;
            FUN_0c2485c8(iVar1);
            FUN_0c24851c(iVar4,&iStack_24);
            if (iVar2 == -1) {
              *(byte *)(iVar3 + 0x10d) = *(byte *)(iVar3 + 0x10d) | 8;
            }
          }
        }
      }
    }
    return;
  }
  return;
}


