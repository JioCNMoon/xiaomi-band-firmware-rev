// FUN_0c23dc22 @ 0xc23dc22  (thumb)

void FUN_0c23dc22(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  bool bVar6;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined4 uStack_54;
  undefined1 uStack_40;
  int iStack_30;
  
  iVar2 = weatherCurrentChanceOfRain(0x2c6a4f53,0x2c6a54ed,auStack_70 + in_r3);
  FUN_0c06b0e8(6,0x2c6a7d57,0x2c6a5183,0x2c6a85a0,iVar2,4);
  if (iVar2 == 4) {
    iVar2 = 0;
    do {
      FUN_0c23678c(iVar2);
      iVar3 = weatherCurrentHumidity(0x2c6a4f53,0x200cb8f0);
      if (iVar3 == 0x48) {
        iVar3 = weatherCurrentChanceOfRain(0x2c6a4f53,0x200cb8f0,&uStack_68,0x48);
        if (iVar3 == 0x48) {
          FUN_0c06b0e8(6,0x2c6a7d98,0x2c6a5183,0x2c6a85a0,iStack_30,uStack_64,uStack_68,uStack_60,
                       uStack_54,uStack_40);
          iVar3 = iStack_30;
          iVar4 = FUN_0c23d36c(&uStack_68);
          if (iVar4 != 0) {
            if (iVar3 < 10) {
              iVar1 = (iVar3 + 8) * 4;
              iVar5 = *(int *)(iVar1 + 0x200cb8f0);
              bVar6 = iVar5 != 0xaa;
              if (bVar6) {
                iVar5 = 0xaa;
              }
              if (bVar6) {
                *(int *)(iVar1 + 0x200cb8f0) = iVar5;
              }
            }
            *(int *)(iVar4 + 0x38) = iVar3;
            FUN_0c23d1cc();
            iRam200cb8ec = iRam200cb8ec + 1;
          }
        }
        else {
          FUN_0c06b0e8(6,0x2c6a7d7c,0x2c6a5183,0x2c6a85a0);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
  }
  return;
}


