// FUN_0c07de90 @ 0xc07de90  (thumb)

undefined4 FUN_0c07de90(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 auStack_178 [144];
  undefined4 uStack_e8;
  code *pcStack_dc;
  undefined4 uStack_d4;
  code *pcStack_d0;
  code *pcStack_cc;
  undefined *puStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [21];
  undefined1 auStack_a7 [32];
  undefined1 auStack_87 [21];
  undefined1 auStack_72 [51];
  undefined1 auStack_3f [27];
  
  bVar8 = false;
  uVar5 = 0;
  while (iVar1 = FUN_0c06e7d6(param_2,param_3,0x2c5e803d), iVar1 != -1) {
    switch(iVar1) {
    case 0x61:
      uVar5 = 0x3f;
      break;
    default:
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
      bVar8 = true;
      break;
    case 0x69:
      uVar5 = uVar5 | 0x20;
      break;
    case 0x6d:
      uVar5 = uVar5 | 0x10;
      break;
    case 0x6e:
      uVar5 = uVar5 | 2;
      break;
    case 0x6f:
    case 0x73:
      uVar5 = uVar5 | 1;
      break;
    case 0x70:
      if (uVar5 != 0x3f) {
        uVar5 = uVar5 | 0x40;
      }
      break;
    case 0x72:
      uVar5 = uVar5 | 4;
      break;
    case 0x76:
      uVar5 = uVar5 | 8;
    }
  }
  uVar3 = 0xffffffff;
  if (!bVar8) {
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    iVar1 = FUN_0c0683b0(auStack_bc);
    if (iVar1 < 0) {
      pcStack_dc = (code *)*param_3;
      pcVar6 = *(code **)(param_1 + 0x14);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uStack_e8 = *puVar2;
      (*pcVar6)(param_1,0x2c5ea2c5,pcStack_dc,0x2c5e8047);
    }
    else {
      bVar8 = true;
      pcStack_d0 = (code *)&UNK_0c0e50b1;
      pcStack_cc = (code *)&UNK_0c0e5071;
      puStack_c8 = &UNK_0c0e3ab9;
      puStack_c4 = auStack_178;
      uStack_c0 = 0x91;
      auStack_178[0] = 0;
      uVar7 = 0;
      uStack_d4 = 0;
      do {
        uVar4 = 1 << (uVar7 & 0xff);
        if ((uVar4 & uVar5) != 0) {
          uVar5 = uVar5 & ~uVar4;
          switch(uVar7) {
          case 0:
            puVar9 = auStack_bc;
            break;
          case 1:
            puVar9 = auStack_a7;
            break;
          case 2:
            puVar9 = auStack_87;
            break;
          case 3:
            puVar9 = auStack_72;
            break;
          case 4:
            puVar9 = auStack_3f;
            break;
          case 5:
            puVar9 = (undefined1 *)0x2c79bcc6;
            break;
          case 6:
            puVar9 = (undefined1 *)0x2c5ea493;
            break;
          default:
            (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
            return 0xffffffff;
          }
          if (!bVar8) {
            (*pcStack_d0)(&uStack_d4,0x20);
          }
          pcStack_dc = pcStack_cc;
          uVar3 = func_0x0c434888(puVar9);
          (*pcStack_dc)(&uStack_d4,puVar9,uVar3);
          bVar8 = false;
        }
        uVar7 = uVar7 + 1;
      } while (uVar5 != 0);
      (*pcStack_d0)(&uStack_d4,10);
      (**(code **)(param_1 + 0xc))(param_1,puStack_c4,uStack_d4);
      uVar3 = 0;
    }
  }
  return uVar3;
}


