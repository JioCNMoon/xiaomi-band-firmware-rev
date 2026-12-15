// FUN_0c7ff9a4 @ 0xc7ff9a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ffa82: Changing call to branch */

void FUN_0c7ff9a4(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined1 auStack_1c8 [436];
  
  if (param_1 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccaa320,0x2cc85440);
    return;
  }
  if ((*(char **)(param_1 + 8) == (char *)0x0) || (**(char **)(param_1 + 8) == '\0')) {
    FUN_0ca4ef40(4,0,0x2ccaa354,0x2cc85440);
    pbVar2 = *(byte **)(param_1 + 8);
  }
  else {
    if (param_1[3] - 1 < 3) {
      uVar4 = param_1[3] + 1 & 0xff;
    }
    else {
      uVar4 = 1;
    }
    iVar1 = FUN_0c8a9a38(0x22000a);
    if ((iVar1 == 0) || (uVar4 <= *(byte *)(iVar1 + 0xc))) {
      func_0x0c596e18(auStack_1c8,0,0x1b0);
      FUN_0c8a99ac(auStack_1c8,0x22000a);
      FUN_0c8a993c(auStack_1c8,uVar4);
      FUN_0ca4ef40(6,0,0x2ccaa3c0,0x2cc85440);
      bVar3 = param_1[2];
      if (bVar3 < 10) {
        bVar3 = 10;
      }
      FUN_0c8a9264(auStack_1c8,bVar3);
      FUN_0c8a9274(auStack_1c8,bVar3);
      if (param_1[5] != 0) {
        if (*param_1 < 4) {
          iVar1 = *(int *)((uint)*param_1 * 4 + 0x2cdea4bc);
          if (iVar1 != 0) {
            bVar3 = param_1[2];
            if (bVar3 != 0) {
              bVar3 = 1;
            }
            FUN_0c8a9968(auStack_1c8,iVar1,bVar3);
          }
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccaa3f0,0x2cc85440);
        }
      }
      FUN_0c8a91dc(auStack_1c8,0xc7ff4ad);
      FUN_0c8a91ec(auStack_1c8,0xc7ff931);
      FUN_0c8a92cc(auStack_1c8,0);
      FUN_0c8a992c(auStack_1c8,param_1);
      FUN_0c8a9314(auStack_1c8);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccaa380,0x2cc85440);
    pbVar2 = *(byte **)(param_1 + 8);
  }
  if (pbVar2 == (byte *)0x0) {
    pbVar2 = param_1;
  }
  (*(code *)0x1c066089)(pbVar2);
  return;
}


