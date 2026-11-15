// algo_sleep @ 0xc083836  (thumb)

undefined4 algo_sleep(byte *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  
  iVar1 = func_0x0c434888();
  if (iVar1 == 0x11) {
    cVar5 = '\x06';
    do {
      uVar6 = 0;
      pbVar9 = param_1 + 4;
      pbVar7 = param_1;
      puVar8 = param_2;
      while( true ) {
        while( true ) {
          param_1 = pbVar7 + 1;
          uVar4 = (uint)*pbVar7;
          if (param_1 == pbVar9) goto LAB_0c0838ac;
          pbVar7 = param_1;
          if ((uVar4 == 0x3a) || (uVar4 == 0)) break;
          uVar3 = uVar4 - 0x30 & 0xff;
          if (uVar3 < 10) {
            uVar3 = uVar3 + uVar6 * 0x10;
          }
          else {
            if (uVar4 - 0x61 < 6) {
              iVar1 = uVar4 - 0x57;
            }
            else {
              if (5 < uVar4 - 0x41) goto LAB_0c0838ac;
              iVar1 = uVar4 - 0x37;
            }
            uVar3 = iVar1 + uVar6 * 0x10;
          }
          uVar6 = uVar3 & 0xff;
        }
        param_2 = puVar8 + 1;
        *puVar8 = (char)uVar6;
        if ((uVar4 == 0x3a) || (uVar4 == 0)) break;
        uVar6 = 0;
        puVar8 = param_2;
      }
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    uVar2 = 1;
  }
  else {
LAB_0c0838ac:
    uVar2 = 0;
  }
  return uVar2;
}


