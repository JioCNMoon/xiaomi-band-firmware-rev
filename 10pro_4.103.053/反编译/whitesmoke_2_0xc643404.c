// whitesmoke_2 @ 0xc643404  (thumb)

void whitesmoke_2(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char acStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20106890 != 0) {
    uVar4 = 0;
    (**(code **)(*(int *)(iRam20106890 + 0xc) + 0x10))();
    (*(code *)**(undefined4 **)(iRam20106890 + 0x10))();
    FUN_0c64332c(iRam20106890);
    do {
      puVar3 = (undefined4 *)
               (*(code *)**(undefined4 **)(iRam20106890 + 0xc))
                         (*(undefined4 **)(iRam20106890 + 0xc),uVar4 & 0xff);
      if (puVar3 != (undefined4 *)0x0) {
        acStack_24[0] = (char)uVar4;
        uStack_20 = *puVar3;
        uStack_1c = puVar3[1];
        (**(code **)(iRam20106890 + 4))(*(undefined4 *)(iRam20106890 + 8),0,acStack_24);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x17);
    uVar4 = FUN_0c861958();
    iVar2 = iRam20106890;
    if (*(byte *)(iRam20106890 + 0x28) != uVar4) {
      *(char *)(iRam20106890 + 0x28) = (char)uVar4;
      (**(code **)(iVar2 + 4))(*(undefined4 *)(iVar2 + 8),4,0);
    }
    FUN_0c9005fc(acStack_24,0x18);
    if (*(char *)(iRam20106890 + 0x29) != acStack_24[0]) {
      puVar3 = (undefined4 *)(iRam20106890 + 4);
      puVar1 = (undefined4 *)(iRam20106890 + 8);
      *(char *)(iRam20106890 + 0x29) = acStack_24[0];
                    /* WARNING: Could not recover jumptable at 0x0c64349c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(*puVar1,9,0);
      return;
    }
  }
  return;
}


