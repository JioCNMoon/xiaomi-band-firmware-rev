// FUN_0c4b5a58 @ 0xc4b5a58  (thumb)

void FUN_0c4b5a58(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte abStack_19 [5];
  
  pbVar3 = *(byte **)(param_1 + 0x18);
  uVar4 = (uint)*pbVar3;
  FUN_0c130d20(6,0x2cbafc24,0x2cb3b960,0x2cd2643c,uVar4);
  if (*pbVar3 == 3) {
    iVar2 = FUN_0c4b4930();
    if (iVar2 == 8) {
      FUN_0c130d20(4,0x2cbafc58,0x2cb3b960,0x2cd2643c,uVar4);
    }
    else {
      bVar1 = pbVar3[4];
      if (bVar1 == 0) {
        FUN_0c4b448c();
        circlularInOut(0x2cb3b960,0x10);
        abStack_19[0] = bVar1;
        FUN_0c4b4834(5,abStack_19);
      }
      else if (bVar1 == 1) {
        FUN_0c4b448c();
        if (pbVar3[5] == 0) {
          FUN_0c130d20(3,0x2cbafc90,0x2cb3b960,0x2cd2643c,uVar4);
        }
        else {
          FUN_0c130d20(6,0x2cbafcb4,0x2cb3b960,0x2cd2643c,uVar4);
          FUN_0c981584(0x2a,0,1);
          FUN_0c130d20(6,0x2cbafce4,0x2cb3b960,0x2cd2643c,pbVar3[6]);
          if (pbVar3[6] == 5) {
            FUN_0c4b4834(7,0);
          }
          else {
            abStack_19[0] = pbVar3[6] == 0;
            FUN_0c4b4834(6,abStack_19);
          }
        }
      }
    }
  }
  return;
}


