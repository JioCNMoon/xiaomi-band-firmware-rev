// FUN_0c555f58 @ 0xc555f58  (thumb)

int FUN_0c555f58(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uStack_28;
  uint auStack_24 [2];
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbd4ef0,0x2cbd4ddc,0x2cd367fc);
  }
  else {
    uStack_28 = 0;
    auStack_24[0] = 0;
    iVar2 = FUN_0c12afd0(&uStack_28,4,1,param_2);
    if (iVar2 == 1) {
      iVar2 = FUN_0c12afd0(auStack_24,4,1,param_2);
      if (iVar2 == 1) {
        iVar2 = FUN_0c12ba08(param_2);
        if (iVar2 == 0) {
          if ((uStack_28 | auStack_24[0]) < 0x40) {
            func_0x0c4c9520(param_1,0,0xd8);
            uVar3 = FUN_0c12afd0(param_1,1,uStack_28,param_2);
            if (uStack_28 == uVar3) {
              iVar2 = param_1 + 0x40;
              *(undefined1 *)(param_1 + uStack_28) = 0;
              uVar3 = FUN_0c12afd0(iVar2,1,auStack_24[0],param_2);
              if (auStack_24[0] == uVar3) {
                *(undefined1 *)(auStack_24[0] + param_1 + 0x40) = 0;
                FUN_0c130d20(6,0x2cbd4fc4,0x2cbd4ddc,0x2cd367fc,param_1,iVar2);
                FUN_0c12afd0(param_1 + 0x80,4,1,param_2);
                FUN_0c12afd0(param_1 + 0x84,1,1,param_2);
                bVar1 = *(byte *)(param_1 + 0x84);
                if (bVar1 < 0x15) {
                  FUN_0c12afd0(param_1 + 0x88,4,bVar1,param_2);
                  return param_1;
                }
                FUN_0c130d20(3,0x2cbd4fe4,0x2cbd4ddc,0x2cd367fc,bVar1,iVar2);
              }
              else {
                FUN_0c130d20(3,0x2cbd4fa4,0x2cbd4ddc,0x2cd367fc);
              }
            }
            else {
              FUN_0c130d20(3,0x2cbd4f8c,0x2cbd4ddc,0x2cd367fc);
            }
          }
          else {
            FUN_0c130d20(3,0x2cbd4f58,0x2cbd4ddc,0x2cd367fc,uStack_28,auStack_24[0]);
          }
        }
        else {
          FUN_0c130d20(6,0x2cbd4f44,0x2cbd4ddc,0x2cd367fc);
        }
      }
      else {
        FUN_0c130d20(3,0x2cbd4f24,0x2cbd4ddc,0x2cd367fc,auStack_24[0]);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbd4f08,0x2cbd4ddc,0x2cd367fc,uStack_28);
    }
  }
  return 0;
}


