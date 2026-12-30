// FUN_0c481880 @ 0xc481880  (thumb)

void FUN_0c481880(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char *in_r3;
  byte bVar3;
  undefined8 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*in_r3 == '\0') {
    bVar3 = in_r3[4] & 2;
    if ((in_r3[4] & 2U) == 0) {
      uStack_20 = uRam2cd23698;
      uStack_1c = uRam2cd2369c;
      FUN_0c480f8c(1,bVar3);
      uVar4 = FUN_0c131664(bVar3);
      FUN_0c9e447c(0xb,2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),bVar3,&uStack_20,2);
    }
    else {
      uRam201115a9 = 1;
      if ((*(uint *)(in_r3 + 8) & 0x800) == 0) {
        if ((*(uint *)(in_r3 + 8) & 0x10) == 0) {
          FUN_0c130d20(6,0x2cba5874,0x2cba502c,0x2cd23678);
          FUN_0c130d20(6,0x2cba5838,0x2cba502c,0x2cd23688,1);
          puVar1 = (undefined1 *)FUN_0c480e88();
          uVar2 = (**(code **)(iRam200eb658 + 4))(0x31);
          *puVar1 = 0;
          (*pcRam200eb67c)(0x31,1);
          (*pcRam200eb678)(uVar2);
        }
        else {
          FUN_0c130d20(6,0x2cba585c,0x2cba502c,0x2cd23678);
          FUN_0c130d20(6,0x2cba5838,0x2cba502c,0x2cd23688,0);
          puVar1 = (undefined1 *)FUN_0c480e88();
          (**(code **)(iRam200eb658 + 4))(0x31);
          *puVar1 = 1;
          (*pcRam200eb67c)(0x31,0);
        }
      }
      else {
        FUN_0c130d20(6,0x2cba5820,0x2cba502c,0x2cd23678);
        FUN_0c130d20(6,0x2cba5838,0x2cba502c,0x2cd23688,1);
        puVar1 = (undefined1 *)FUN_0c480e88();
        uVar2 = (**(code **)(iRam200eb658 + 4))(0x31);
        *puVar1 = 0;
        (*pcRam200eb67c)(0x31,1);
        (*pcRam200eb678)(uVar2);
      }
    }
  }
  return;
}


