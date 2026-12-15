// FUN_0c92af44 @ 0xc92af44  (thumb)

void FUN_0c92af44(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    if (param_1 == 0) {
      FUN_0ca4ef40(0x1403,0,0x2ccdf0c4,0x2ce0b8a8,0x2ccdf080);
    }
    else {
      uVar2 = 0;
      do {
        while( true ) {
          iVar3 = param_2 + uVar2;
          iVar1 = (**(code **)(param_1 + 8))
                            (param_1,*(undefined1 *)(param_2 + uVar2),iVar3 + 3,
                             *(undefined1 *)(iVar3 + 2));
          if (iVar1 < 0) {
            FUN_0ca4ef40(0x1403,0,0x2ccdf0f0,0x2ce0b8a8,0x2ccdf080,*(undefined1 *)(param_2 + uVar2))
            ;
            return;
          }
          if (*(byte *)(iVar3 + 1) != 0) break;
          uVar2 = (uint)*(byte *)(iVar3 + 2) + uVar2 + 3;
          if (param_3 <= uVar2) {
            return;
          }
        }
        FUN_0ca545cc((uint)*(byte *)(iVar3 + 1) * 1000);
        uVar2 = uVar2 + 3 + (uint)*(byte *)(iVar3 + 2);
      } while (uVar2 < param_3);
    }
  }
  return;
}


