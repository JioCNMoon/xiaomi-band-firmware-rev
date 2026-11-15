// nfc_smart_cart_task @ 0xc061290  (thumb)

void nfc_smart_cart_task(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined2 uStack_30;
  undefined2 uStack_2c;
  
  func_0x0c06b0e8(5,0x2c5e1c3a,0x2c5e2eb7,param_3);
  cVar6 = cRam200b6659;
  if (pbRam200b6750 == (byte *)0x0) {
    func_0x0c06b0e8(3,0x2c5dfa7f,0x2c5e2eb7);
    return;
  }
  if (param_3 != 1) {
    if (param_3 < 2) {
      if ((param_3 == 0) && (cRam200b6659 != '\0')) {
        func_0x0c04a0d8(0x200b65e0);
        func_0x0c06b0e8(7,0x2c5e1c68,0x2c5e2d74,cRam200b59c1);
        if (cRam200b59c1 != '\b') {
          (**(code **)(*(int *)(iRam200b5bc8 + 0x1c) + 0x18))(*(int *)(iRam200b5bc8 + 0x1c),0);
          func_0x0c049d4c(10000);
          cVar6 = '\x04';
          (**(code **)(*(int *)(iRam200b5bc8 + 0x1c) + 0x18))(*(int *)(iRam200b5bc8 + 0x1c),1);
          uStack_30 = 0x1dd1;
          uStack_2c = 0;
          *pbRam200b6750 = *pbRam200b6750 & 0xfb;
          do {
            iVar4 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,&uStack_30,2);
            if (iVar4 == 0) {
              uStack_2c = 0x200;
              sVar2 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,&uStack_2c,2);
              sVar3 = (**(code **)(pbRam200b6750 + 0x6c))(0x5a,&uStack_2c,2);
              uVar5 = 0x2c5e1ca7;
              if (sVar2 == 0 && sVar3 == 0) {
                if (uStack_2c._1_1_ == uStack_30._1_1_) {
                  func_0x0c06b0e8(3,0x2c5e1d04,0x2c5e2d91);
                  break;
                }
                uVar5 = 0x2c5e1cd6;
              }
            }
            else {
              uVar5 = 0x2c5e1c7f;
            }
            func_0x0c06b0e8(3,uVar5,0x2c5e2d91);
            cVar6 = cVar6 + -1;
            func_0x0c049d4c(1000);
          } while (cVar6 != '\0');
          *pbRam200b6750 = *pbRam200b6750 & 0xcf;
          *pbRam200b6750 = *pbRam200b6750 | 4;
          pbVar1 = pbRam200b6750;
          pbVar1[0x14] = 0;
          pbVar1[0x15] = 0;
          pbVar1[0x16] = 0;
          pbVar1[0x17] = 0;
          pbVar1[0x18] = 0;
          pbVar1[0x19] = 0;
          pbVar1[0x1a] = 0;
          pbVar1[0x1b] = 0;
        }
        func_0x0c06e82c(30000);
        func_0x0c04a194(0x200b65e0);
        FUN_0c05c818();
      }
      goto LAB_0c0612c8;
    }
    if (1 < (param_3 - 2U & 0xff)) goto LAB_0c0612c8;
  }
  if (cRam200b6659 == '\0') {
    FUN_0c05c840();
    cRam200b3f70 = cVar6;
    func_0x0c04a0d8(0x200b65e0);
    (**(code **)(pbRam200b6750 + 0x90))(3);
    func_0x0c04a194(0x200b65e0);
  }
LAB_0c0612c8:
  cRam200b6659 = (char)param_3;
  return;
}


