// FUN_0c4b5980 @ 0xc4b5980  (thumb)

void FUN_0c4b5980(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_0c4b4930();
  if ((iVar1 != 8) && (iVar1 = FUN_0c4b4930(), iVar1 != 7)) {
    FUN_0c130d20(6,0x2cbafb84,0x2cb3b960,0x2cd26458,param_2);
    if (param_2 != 2) {
      if (param_2 == 0) {
        iVar1 = FUN_0c130b48(0x201136c8,param_1,6);
        if (iVar1 == 0) {
          auStack_19[0] = 0;
          FUN_0c4b4834(6,auStack_19);
          FUN_0c524158(0);
        }
        else {
          FUN_0c130d20(4,0x2cbafb9c,0x2cb3b960,0x2cd26458,param_1[5],param_1[4],param_1[3],
                       param_1[2],param_1[1],*param_1);
          FUN_0c130d20(4,0x2cbafbe8,0x2cb3b960,0x2cd26458,uRam201136cd,uRam201136cc,uRam201136cb,
                       uRam201136ca,uRam201136c9,uRam201136c8);
        }
      }
      return;
    }
    difftime();
    return;
  }
  FUN_0c130d20(4,0x2cbafb38,0x2cb3b960,0x2cd26458);
  return;
}


