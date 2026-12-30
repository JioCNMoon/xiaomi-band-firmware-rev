// FUN_0c658388 @ 0xc658388  (thumb)

undefined4 FUN_0c658388(char *param_1,short *param_2)

{
  uint3 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uStack_2c = uRam2cd4c270;
  uStack_28 = uRam2cd4c274;
  uStack_24 = (undefined2)uRam2cd4c278;
  uStack_22 = (undefined1)((uint)uRam2cd4c278 >> 0x10);
  cVar5 = *param_1;
  if (*param_2 == 0) goto LAB_0c6583f4;
  if (cVar5 == '@') {
    bVar6 = param_1[1];
    if ((bVar6 & 0x3f) == 0) {
      if (param_1[2] == '\x01') {
        if ((param_1[3] == '\0') && (cRam201272e1 == '\x01')) {
          cVar5 = *param_1;
          cRam20127550 = cRam201272e1;
          goto LAB_0c6583f4;
        }
      }
      else if ((param_1[2] == '\x03') && (param_1[3] == '\0')) {
        cRam2012754f = param_1[4];
        cVar5 = *param_1;
LAB_0c6583f4:
        if (cVar5 != '@') goto LAB_0c6583b4;
        bVar6 = param_1[1];
      }
      if ((bVar6 == 1) && (cRam2012754f != ' ')) {
        uVar4 = (uint)(byte)param_1[2];
        uRam201272a0 = (uint)CONCAT12(param_1[uVar4],CONCAT11(param_1[uVar4 + 1],param_1[uVar4 + 2])
                                     );
        FUN_0c130d20(4,0x2cc178a8,0x2cd4c254,uRam201272a0);
        uRam20127568 = (ushort)(byte)param_1[uVar4 + 1];
        uRam20127566 = (ushort)(byte)param_1[uVar4];
        cRam20127564 = param_1[uVar4 - 1];
        if (uRam201272a0 == 0) {
          uVar7 = 0xff;
        }
        else {
          uVar7 = 0;
        }
        goto LAB_0c6583c0;
      }
    }
    else if (((bVar6 & 0x3f) == 1) && (cRam2012754f != ' ')) {
      uVar4 = (uint)(byte)param_1[2];
      pcVar3 = param_1 + uVar4;
      iVar2 = uVar4 + 1;
      uVar1 = CONCAT12(param_1[uVar4],CONCAT11(param_1[iVar2],pcVar3[2]));
      goto LAB_0c658500;
    }
  }
  else if (cVar5 == '`') {
    if (((param_1[1] & 0x3fU) == 0) && ((byte)param_1[3] - 1 < 2)) {
      cRam2012754f = param_1[5];
      uVar4 = (uint)(byte)param_1[2];
      pcVar3 = param_1 + uVar4;
      iVar2 = uVar4 + 1;
      uVar1 = CONCAT12(param_1[uVar4],CONCAT11(param_1[iVar2],pcVar3[2]));
LAB_0c658500:
      uRam201272a0 = (uint)uVar1;
      uRam20127568 = (ushort)(byte)param_1[iVar2];
      uRam20127566 = (ushort)(byte)param_1[uVar4];
      cRam20127564 = pcVar3[-1];
      cVar5 = *param_1;
      goto LAB_0c6583f4;
    }
  }
  else {
LAB_0c6583b4:
    if ((((cVar5 == 'B') && (param_1[1] == '\0')) && (cRam2012756a == '\x01')) &&
       (param_1[4] == '\x01')) {
      param_1[4] = '\0';
      cRam2012756a = '\0';
    }
  }
  uVar7 = 0;
LAB_0c6583c0:
  iVar2 = FUN_0c65a47c();
  if (((iVar2 == 1) && (*param_1 == 'o')) &&
     ((param_1[1] == 'C' && ((param_1[2] == '\a' && (param_1[3] == '@')))))) {
    FUN_0c656108((int)&uStack_28 + 1,param_1 + 4,6);
    *param_2 = 0xb;
    FUN_0c656108(param_1,&uStack_2c);
  }
  return uVar7;
}


