//  @ 0xc320230  (thumb)

void FUN_0c320230(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  
  if ((piRam200d4eac != (int *)0x0) && (iVar8 = *piRam200d4eac, *(int *)(iVar8 + 0x70) != 0)) {
    puVar5 = (undefined1 *)0x0;
    uVar9 = 0;
    pcVar6 = param_3 + 2;
    pcVar7 = pcVar6 + (byte)param_3[1];
    for (; (*param_3 != '\0' && (pcVar6 + 0x18 <= pcVar7)); pcVar6 = pcVar6 + bVar2 + 10) {
      uVar4 = (uint)(byte)pcVar6[8];
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      uVar4 = uVar4 + 0x18;
      if (puVar5 == (undefined1 *)0x0) {
LAB_0c320290:
        puVar5 = (undefined1 *)func_0x0c071170(uVar4);
      }
      else if (uVar9 < uVar4) {
        func_0x0c070790(puVar5);
        uVar9 = uVar4;
        goto LAB_0c320290;
      }
      func_0x0c4349c0(puVar5,0,uVar4);
      switch(*pcVar6) {
      case '\0':
        uVar3 = 0x13;
        break;
      case '\x01':
        uVar3 = 0x15;
        break;
      case '\x02':
        uVar3 = 0x12;
        break;
      case '\x03':
        uVar3 = 0x10;
        break;
      default:
        uVar3 = 0x1b;
      }
      *puVar5 = uVar3;
      puVar5[2] = pcVar6[1];
      func_0x0c4349f0(puVar5 + 3,pcVar6 + 2,6);
      puVar5[9] = 1;
      puVar5[0xb] = 0xff;
      puVar5[0xc] = 0x7f;
      cVar1 = pcVar6[8];
      puVar5[0x17] = cVar1;
      if (cVar1 != '\0') {
        func_0x0c4349f0(puVar5 + 0x18,pcVar6 + 9);
      }
      bVar2 = puVar5[0x17];
      puVar5[0xd] = pcVar6[bVar2 + 9];
      (**(code **)(iVar8 + 0x70))(0,0x16,puVar5,uVar4);
      *param_3 = *param_3 + -1;
    }
    func_0x0c070790(puVar5);
  }
  func_0x0c070790(param_3);
  return;
}


