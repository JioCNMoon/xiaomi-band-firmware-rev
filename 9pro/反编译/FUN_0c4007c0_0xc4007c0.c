//  @ 0xc4007c0  (thumb)

undefined4 FUN_0c4007c0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar2 = uRam200bed78;
  uVar5 = uRam200bed78 + 1;
  if (param_1 == 4) {
    if ((uRam200bed78 & 1) != 0) {
      uRam200bed78 = uVar5;
      return 1;
    }
    uVar3 = *(undefined4 *)((int)param_2 + 4);
    if (uRam200bed78 < 8) {
      iVar1 = (uRam200bed78 >> 1) * 8;
      *(undefined4 *)(iVar1 + 0x200bed50) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar1 + 0x200bed54) = uVar3;
      iVar1 = (uRam200bed78 >> 1) * 8;
      uVar3 = *(undefined4 *)((int)param_3 + 4);
      *(undefined4 *)(iVar1 + 0x200bed28) = *(undefined4 *)param_3;
      *(undefined4 *)(iVar1 + 0x200bed2c) = uVar3;
      uRam200bed78 = uVar5;
    }
    else {
      uVar4 = uRam200bed78 % 10 >> 1;
      iVar1 = uVar4 * 8;
      *(undefined4 *)(iVar1 + 0x200bed50) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar1 + 0x200bed54) = uVar3;
      iVar1 = uVar4 * 8;
      uVar3 = *(undefined4 *)((int)param_3 + 4);
      *(undefined4 *)(iVar1 + 0x200bed28) = *(undefined4 *)param_3;
      *(undefined4 *)(iVar1 + 0x200bed2c) = uVar3;
      uVar6 = func_0x0c485d6c(uRam200bed50,uRam200bed54,uRam200bed58,uRam200bed5c);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed60,uRam200bed64);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed68,uRam200bed6c);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed70,uRam200bed74);
      uVar6 = func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
      *param_2 = uVar6;
      uVar6 = func_0x0c485d6c(uRam200bed28,uRam200bed2c,uRam200bed30,uRam200bed34);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed38,uRam200bed3c);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed40,uRam200bed44);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed48,uRam200bed4c);
      uVar6 = func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
      *param_3 = uVar6;
      uRam200bed78 = uVar5;
      if (0xfffffffc < uVar5 && uVar2 != 0xfffffffc) {
        uRam200bed78 = 0xe;
      }
    }
  }
  else {
    uVar3 = *(undefined4 *)((int)param_2 + 4);
    if (uRam200bed78 < 4) {
      *(undefined4 *)(uRam200bed78 * 8 + 0x200bed50) = *(undefined4 *)param_2;
      *(undefined4 *)(uRam200bed78 * 8 + 0x200bed54) = uVar3;
      uVar3 = *(undefined4 *)((int)param_3 + 4);
      *(undefined4 *)(uRam200bed78 * 8 + 0x200bed28) = *(undefined4 *)param_3;
      *(undefined4 *)(uRam200bed78 * 8 + 0x200bed2c) = uVar3;
      uRam200bed78 = uVar5;
    }
    else {
      uVar4 = uRam200bed78 % 5;
      iVar1 = uVar4 * 8;
      *(undefined4 *)(iVar1 + 0x200bed50) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar1 + 0x200bed54) = uVar3;
      iVar1 = uVar4 * 8;
      uVar3 = *(undefined4 *)((int)param_3 + 4);
      *(undefined4 *)(iVar1 + 0x200bed28) = *(undefined4 *)param_3;
      *(undefined4 *)(iVar1 + 0x200bed2c) = uVar3;
      uVar6 = func_0x0c485d6c(uRam200bed50,uRam200bed54,uRam200bed58,uRam200bed5c);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed60,uRam200bed64);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed68,uRam200bed6c);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed70,uRam200bed74);
      uVar6 = func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
      *param_2 = uVar6;
      uVar6 = func_0x0c485d6c(uRam200bed28,uRam200bed2c,uRam200bed30,uRam200bed34);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed38,uRam200bed3c);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed40,uRam200bed44);
      uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam200bed48,uRam200bed4c);
      uVar6 = func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
      *param_3 = uVar6;
      uRam200bed78 = uVar5;
      if (0xfffffffc < uVar5 && uVar2 != 0xfffffffc) {
        uRam200bed78 = 5;
      }
    }
  }
  return 0;
}


