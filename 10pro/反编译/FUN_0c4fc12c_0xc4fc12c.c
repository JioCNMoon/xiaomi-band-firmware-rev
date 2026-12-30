// FUN_0c4fc12c @ 0xc4fc12c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4fc12c(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r1_00;
  undefined4 *puVar7;
  int iVar8;
  undefined8 unaff_d15;
  undefined8 in_d27;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puVar7 = *(undefined4 **)(param_1 + 0x24);
  if (puVar7 != (undefined4 *)0x0) {
    func_0x0c4c8980(&uStack_58,0,0x30);
    FUN_0c4fbed0(&uStack_58,*puVar7,puVar7[1]);
    uStack_60 = uStack_58;
    uStack_64 = uStack_54;
    uStack_40 = uStack_50;
    iStack_3c = iStack_4c;
    bVar1 = *(byte *)(param_1 + 0x2b);
    uVar6 = uStack_54;
    if (bVar1 < 6) {
      iVar4 = (int)uStack_50 >> 0x1f;
      switch(bVar1) {
      case 0:
        uStack_40 = 1;
        uStack_48 = (int)uStack_58 / 0xe10;
        uStack_44 = (int)uStack_54 / 0xe10;
        iStack_3c = iStack_4c / 0xe10;
        uVar6 = 0;
        uStack_50 = (int)uStack_50 / 0x3c;
        iStack_4c = (iStack_4c % 0xe10) / 0x3c;
        uStack_5c = 0x3b;
        break;
      default:
        uStack_40 = 1;
        uStack_48 = (int)uStack_58 / 0x3c;
        uStack_44 = (int)uStack_54 / 0x3c;
        iStack_3c = iStack_4c / 0x3c;
        uVar6 = 0;
        iVar4 = iStack_4c * -0x77777777;
        iStack_4c = iStack_4c % 0x3c;
        uStack_5c = 0x3b;
        break;
      case 3:
        uStack_40 = 1;
        uStack_48 = (int)uStack_58 / 1000;
        uStack_44 = (int)uStack_54 / 1000;
        iStack_3c = iStack_4c / 1000;
        uVar6 = 0;
        iVar4 = uStack_50 * 0x51eb851f;
        uStack_50 = (int)uStack_50 / 100;
        iStack_4c = (iStack_4c % 1000) / 100;
        uStack_5c = 9;
        break;
      case 4:
        uStack_40 = 1;
        uStack_48 = (int)uStack_58 / 1000;
        uStack_44 = (int)uStack_54 / 1000;
        iStack_3c = iStack_4c / 1000;
        uVar6 = 0;
        iVar4 = uStack_50 * 0x66666667;
        uStack_50 = (int)uStack_50 / 10;
        iStack_4c = (iStack_4c % 1000) / 10;
        uStack_5c = 99;
        break;
      case 5:
        iVar4 = extraout_r1;
        uStack_5c = uStack_60;
        uStack_48 = uStack_60;
        uStack_44 = uStack_64;
      }
      uStack_38 = uStack_5c;
      uStack_30 = uStack_50;
      if ((int)uStack_50 < 1) {
        uStack_34 = uVar6;
        iStack_2c = iStack_4c;
        FUN_0c130d20(6,0x2cbbf0ec,0x2cb7aa24,0x2cd2bd54);
        return;
      }
      uStack_60 = uStack_48;
      uStack_64 = uStack_44;
      iVar8 = iStack_4c;
    }
    else {
      FUN_0c130d20(6,0x2cbbf0d0,0x2cb7aa24,0x2cd2bd68,bVar1);
      uStack_40 = 1;
      uStack_48 = uStack_58;
      uStack_44 = uStack_54;
      switch(*(undefined1 *)(param_1 + 0x2b)) {
      case 0:
        VectorAdd(unaff_d15,in_d27,4,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1:
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 4:
        halt_baddata();
      case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      default:
        FUN_0c130d20(6,0x2cbbf0d0,0x2cb7aa24,0x2cd2bd68,*(undefined1 *)(param_1 + 0x2b));
        uStack_30 = 1;
        iVar4 = extraout_r1_00;
        iVar8 = iStack_4c;
        uStack_38 = uStack_60;
      }
    }
    uVar5 = uStack_30;
    uStack_5c = uStack_38;
    uStack_34 = uVar6;
    iStack_2c = iVar8;
    FUN_0c9a7a18(*(undefined4 *)(param_1 + 4),iVar4);
    uVar3 = FUN_0c12bcd8();
    if (uVar3 == uStack_60) {
      *(undefined1 *)(param_1 + 0x28) = 1;
      switch(*(undefined1 *)(param_1 + 0x2b)) {
      case 0:
        uVar3 = (uStack_58 % 0xe10) / 0x3c;
        break;
      case 1:
      case 2:
        uVar3 = uStack_58 % 0x3c;
        break;
      case 3:
        uVar3 = (uStack_58 % 1000) / 100;
        break;
      case 4:
        uVar3 = (uStack_58 % 1000) / 10;
        break;
      default:
        uVar3 = 0;
      }
      if (uVar3 - uVar6 < uVar5) {
        uVar5 = 1;
        uStack_30 = 1;
        uVar3 = uVar6;
      }
      FUN_0c9a7a80(*(undefined4 *)(param_1 + 8),uVar6,uVar3,uVar5);
      FUN_0c4fbdf4(uVar6,uVar3,param_1);
      uVar5 = (int)(iVar8 - uVar6) / (int)uVar5;
    }
    else if (uVar3 == uStack_64) {
      *(undefined1 *)(param_1 + 0x28) = 1;
      switch(*(undefined1 *)(param_1 + 0x2b)) {
      case 0:
        uVar6 = (uStack_54 % 0xe10) / 0x3c;
        break;
      case 1:
      case 2:
        uVar6 = uStack_54 % 0x3c;
        break;
      case 3:
        uVar6 = (uStack_54 % 1000) / 100;
        break;
      case 4:
        uVar6 = (uStack_54 % 1000) / 10;
        break;
      default:
        uVar6 = 0;
      }
      if (uStack_5c - uVar6 < uVar5) {
        uVar5 = 1;
        uStack_30 = 1;
        uStack_5c = uVar6;
        uStack_38 = uVar6;
      }
      FUN_0c9a7a80(*(undefined4 *)(param_1 + 8),uVar6,uStack_5c,uVar5);
      FUN_0c4fbdf4(uStack_5c,uVar6,param_1);
      uVar5 = (iVar8 - uVar6) / uVar5;
    }
    else {
      if (param_2 == 0) {
        cVar2 = *(char *)(param_1 + 0x28);
        *(undefined1 *)(param_1 + 0x28) = 0;
        if (cVar2 == '\0') {
          return;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x28) = 0;
      }
      FUN_0c9a7a80(*(undefined4 *)(param_1 + 8),uVar6,uStack_5c,uVar5);
      FUN_0c4fbdf4(uStack_5c,uVar6,param_1);
      uVar5 = (int)(iVar8 - uVar6) / (int)uVar5;
    }
    if (param_2 != 0) {
      FUN_0c9a7cb8(*(undefined4 *)(param_1 + 8),uVar5);
      return;
    }
  }
  return;
}


