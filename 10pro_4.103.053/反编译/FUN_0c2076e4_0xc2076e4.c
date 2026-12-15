// FUN_0c2076e4 @ 0xc2076e4  (thumb)

undefined4 FUN_0c2076e4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  undefined1 *puVar10;
  undefined4 auStack_170 [2];
  code *pcStack_168;
  code *pcStack_164;
  undefined4 uStack_158;
  undefined1 auStack_150 [21];
  undefined1 auStack_13b [32];
  undefined1 auStack_11b [21];
  undefined1 auStack_106 [51];
  undefined1 auStack_d3 [23];
  undefined1 auStack_bc [152];
  
  bVar4 = false;
  uVar8 = 0;
  while (iVar2 = FUN_0ca543d4(param_2,param_3,0x2cbd9c88), iVar2 != -1) {
    switch(iVar2) {
    case 0x61:
      uVar8 = 0x3f;
      break;
    default:
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      bVar4 = true;
      break;
    case 0x69:
      uVar8 = uVar8 | 0x20;
      break;
    case 0x6d:
      uVar8 = uVar8 | 0x10;
      break;
    case 0x6e:
      uVar8 = uVar8 | 2;
      break;
    case 0x6f:
    case 0x73:
      uVar8 = uVar8 | 1;
      break;
    case 0x70:
      if (uVar8 != 0x3f) {
        uVar8 = uVar8 | 0x40;
      }
      break;
    case 0x72:
      uVar8 = uVar8 | 4;
      break;
    case 0x76:
      uVar8 = uVar8 | 8;
    }
  }
  if (!bVar4) {
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    iVar2 = FUN_0ca42348(auStack_150);
    if (-1 < iVar2) {
      FUN_0ca49bf8(auStack_170,auStack_bc,0x92);
      bVar4 = true;
      uVar6 = 0;
      do {
        uVar5 = 1 << (uVar6 & 0xff);
        uVar1 = uVar5 & uVar8;
        while (uVar1 != 0) {
          uVar8 = uVar8 & ~uVar5;
          switch(uVar6) {
          case 0:
            puVar10 = auStack_150;
            break;
          case 1:
            puVar10 = auStack_13b;
            break;
          case 2:
            puVar10 = auStack_11b;
            break;
          case 3:
            puVar10 = auStack_106;
            break;
          case 4:
            puVar10 = auStack_d3;
            break;
          case 5:
            puVar10 = (undefined1 *)0x2ccf97d0;
            break;
          case 6:
            puVar10 = (undefined1 *)0x2cd80e0c;
            break;
          default:
            (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
            return 0xffffffff;
          }
          if (!bVar4) {
            (*pcStack_168)(auStack_170,0x20);
          }
          pcVar9 = pcStack_164;
          uVar7 = func_0x0c5975d8(puVar10);
          (*pcVar9)(auStack_170,puVar10,uVar7);
          uVar6 = uVar6 + 1;
          if (uVar8 == 0) {
            (*pcStack_168)(auStack_170,10);
            (**(code **)(param_1 + 0xc))(param_1,uStack_158,auStack_170[0]);
            return 0;
          }
          uVar5 = 1 << (uVar6 & 0xff);
          bVar4 = false;
          uVar1 = uVar5 & uVar8;
        }
        uVar6 = uVar6 + 1;
      } while( true );
    }
    uVar7 = *param_3;
    pcVar9 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    (*pcVar9)(param_1,0x2cd8065c,uVar7,0x2cbd9520,*puVar3);
  }
  return 0xffffffff;
}


