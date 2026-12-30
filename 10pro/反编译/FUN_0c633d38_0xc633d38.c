// FUN_0c633d38 @ 0xc633d38  (thumb)

void FUN_0c633d38(byte *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  pbVar6 = param_1 + 0x20;
  do {
    while( true ) {
      uVar3 = (uint)*param_1;
      bVar1 = param_1[1];
      uVar7 = (uint)bVar1;
      if ((uVar3 - 0x30 & 0xff) < 10) break;
      if (5 < uVar3 - 0x41) {
        uVar5 = uVar3 - 0x61;
        if (uVar5 < 6) {
          uVar3 = uVar3 - 0x57;
        }
        cVar2 = (char)uVar3;
        if (uVar5 < 6) {
          cVar2 = (char)(uVar3 << 4);
          uVar3 = uVar5;
        }
        else {
          uVar3 = 0;
        }
        cVar4 = (char)uVar3;
        if (uVar5 < 6) {
          cVar4 = cVar2;
        }
        goto LAB_0c633d46;
      }
      cVar4 = (*param_1 - 0x37) * '\x10';
      cVar2 = (char)(uVar7 - 0x30);
      if (9 < (uVar7 - 0x30 & 0xff)) goto LAB_0c633d86;
LAB_0c633d50:
      *param_2 = cVar2 + cVar4;
LAB_0c633d54:
      param_1 = param_1 + 2;
      param_2 = param_2 + 1;
      if (param_1 == pbVar6) {
        return;
      }
    }
    cVar4 = (char)((uVar3 - 0x30 & 0xf) << 4);
LAB_0c633d46:
    cVar2 = (char)(uVar7 - 0x30);
    if ((uVar7 - 0x30 & 0xff) < 10) goto LAB_0c633d50;
LAB_0c633d86:
    if (5 < uVar7 - 0x41) {
      if (uVar7 - 0x61 < 6) {
        cVar4 = cVar4 + bVar1 + 0xa9;
      }
      *param_2 = cVar4;
      goto LAB_0c633d54;
    }
    param_1 = param_1 + 2;
    *param_2 = cVar4 + (bVar1 - 0x37);
    param_2 = param_2 + 1;
    if (param_1 == pbVar6) {
      return;
    }
  } while( true );
}


