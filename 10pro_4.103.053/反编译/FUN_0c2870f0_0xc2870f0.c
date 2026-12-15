// FUN_0c2870f0 @ 0xc2870f0  (thumb)

int * FUN_0c2870f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x21d,0x2cbe70cc);
  }
  else if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x21e,0x2cbe70d8);
  }
  else {
    piVar1 = (int *)ps_record_2(1,0x30);
    if (piVar1 == (int *)0x0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = FUN_0ca4e8c0(*puVar3);
      FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x220,0x2cbe70e4);
    }
    else {
      iVar2 = FUN_0ca53f70(param_1,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c288928(param_1);
        piVar1[2] = iVar2;
        if (iVar2 == 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          uVar4 = FUN_0ca4e8c0(*puVar3);
          FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x223,0x2cbe7144);
        }
        else {
          iVar2 = FUN_0c288988(iVar2,piVar1 + 4);
          if (iVar2 == 0) {
            iVar2 = FUN_0ca4e878(param_1);
            *piVar1 = iVar2;
            if (iVar2 == 0) {
              puVar3 = (undefined4 *)FUN_0ca40254();
              uVar4 = FUN_0ca4e8c0(*puVar3);
              FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x228,0x2cbe71d0);
            }
            else {
              iVar2 = FUN_0ca4e878(param_2);
              piVar1[1] = iVar2;
              if (iVar2 != 0) {
                return piVar1;
              }
              puVar3 = (undefined4 *)FUN_0ca40254();
              uVar4 = FUN_0ca4e8c0(*puVar3);
              FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x229,0x2cbe7200);
            }
          }
          else {
            puVar3 = (undefined4 *)FUN_0ca40254();
            uVar4 = FUN_0ca4e8c0(*puVar3);
            FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x224,0x2cbe717c);
          }
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar4 = FUN_0ca4e8c0(*puVar3);
        FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,0x222,0x2cbe7128);
      }
      FUN_0c28893c(piVar1[2]);
      FUN_0ca57f88(piVar1[1]);
      FUN_0ca57f88(*piVar1);
      FUN_0ca57f88(piVar1);
    }
  }
  return (int *)0x0;
}


