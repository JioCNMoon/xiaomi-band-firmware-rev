// FUN_0c694d08 @ 0xc694d08  (thumb)

void FUN_0c694d08(int param_1)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined3 uStack_37;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 != 0) && (pcVar6 = *(char **)(param_1 + 0x114), pcVar6 != (char *)0x0)) {
    FUN_0ca4ef40(6,0,0x2cc63e20,0x2cc63b64,0x2cdceba4);
    pbVar2 = (byte *)FUN_0c694888();
    if (pbVar2 != (byte *)0x0) {
      uVar4 = (uint)(byte)pcVar6[8];
      uVar3 = (uint)*pbVar2;
      FUN_0ca4ef40(6,0,0x2cc63e64,0x2cc63b64,0x2cdceba4,pbVar2[1],uVar3,uVar4);
      uVar5 = (uint)(byte)pcVar6[8];
      if ((int)(uVar5 << 0x1c) < 0) {
        uVar7 = 8;
        cVar1 = *pcVar6;
      }
      else {
        if ((int)(uVar5 << 0x1e) < 0) {
          uVar7 = 2;
        }
        else {
          uVar7 = uVar5 & 1;
        }
        cVar1 = *pcVar6;
      }
      if (cVar1 == '\b') {
        if ((pbVar2[1] != 0) && ((uVar7 - 1 < 2 || (uVar7 == 8)))) {
          uVar3 = uVar7;
          FUN_0ca4ef40(6,0,0x2cc63e98,0x2cc63b64,0x2cdceba4,uVar5,uVar7,uVar4);
          uStack_40 = *(undefined4 *)pcVar6;
          uStack_3c = *(undefined4 *)(pcVar6 + 4);
          uStack_34 = *(undefined4 *)(pcVar6 + 0xc);
          uStack_30 = *(undefined4 *)(pcVar6 + 0x10);
          uStack_2c = *(undefined4 *)(pcVar6 + 0x14);
          uStack_28 = *(undefined4 *)(pcVar6 + 0x18);
          uStack_24 = *(undefined4 *)(pcVar6 + 0x1c);
          uStack_37 = (undefined3)((uint)*(undefined4 *)(pcVar6 + 8) >> 8);
          _uStack_38 = CONCAT31(uStack_37,(char)uVar7);
          FUN_0c695878(&uStack_40);
        }
        if ((*pbVar2 != 0) && ((int)(uVar5 << 0x1d) < 0)) {
          FUN_0ca4ef40(6,0,0x2cc63ecc,0x2cc63b64,0x2cdceba4,uVar5,uVar3,uVar4);
          uStack_40 = *(undefined4 *)pcVar6;
          uStack_3c = *(undefined4 *)(pcVar6 + 4);
          uStack_34 = *(undefined4 *)(pcVar6 + 0xc);
          uStack_30 = *(undefined4 *)(pcVar6 + 0x10);
          uStack_2c = *(undefined4 *)(pcVar6 + 0x14);
          uStack_28 = *(undefined4 *)(pcVar6 + 0x18);
          uStack_24 = *(undefined4 *)(pcVar6 + 0x1c);
          uStack_37 = (undefined3)((uint)*(undefined4 *)(pcVar6 + 8) >> 8);
          _uStack_38 = CONCAT31(uStack_37,4);
          FUN_0c69589c(&uStack_40);
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc63e44,0x2cc63b64,0x2cdceba4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc63df8,0x2cc63b64,0x2cdceba4);
  return;
}


