// FUN_0c92b0c8 @ 0xc92b0c8  (thumb)

void FUN_0c92b0c8(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uStack_34;
  int iStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    if (param_1 == 0) {
      FUN_0ca4ef40(0x1403,0,0x2ccdf0c4,0x2ce0b8d8,0x2ccdf080);
    }
    else {
      uVar3 = 0;
      iStack_2c = 0;
      uStack_34 = 0;
      iVar5 = param_2;
      do {
        iVar4 = param_2 + uVar3;
        uVar2 = (uint)*(byte *)(iVar4 + 2);
        if (*(char *)(iVar4 + 1) != '\0') {
          iVar5 = iVar5 + iStack_2c;
          iStack_2c = iVar4 - iVar5;
          if (iStack_2c < 0) {
            iStack_2c = -iStack_2c;
          }
          iStack_2c = iStack_2c + uVar2 + 3;
          iVar1 = (**(code **)(param_1 + 0x28))(param_1,iVar5,iStack_2c,param_4);
          if (iVar1 < 0) {
            FUN_0ca4ef40(0x1403,0,0x2ccdf224,0x2ce0b8d8,0x2ccdf080,iStack_2c,iVar1);
            goto FUN_0ca42cbc;
          }
          if (*(byte *)(iVar4 + 1) != 0) {
            FUN_0ca545cc((uint)*(byte *)(iVar4 + 1) * 1000);
          }
          uVar2 = (uint)*(byte *)(iVar4 + 2);
          uStack_34 = uStack_34 + iStack_2c;
        }
        uVar3 = uVar3 + 3 + uVar2;
      } while (uVar3 < param_3);
      if (uStack_34 < param_3) {
        iVar5 = (**(code **)(param_1 + 0x28))(param_1,iVar5 + uStack_34,param_3 - uStack_34,param_4)
        ;
        if (iVar5 < 0) {
          FUN_0ca4ef40(0x1403,0,0x2ccdf264,0x2ce0b8d8,0x2ccdf080,param_3 - uStack_34,iVar5);
FUN_0ca42cbc:
          FUN_0ca42e10(0x2ccdf080,&stack0xffffffe8,1);
          return;
        }
      }
    }
  }
  return;
}


