// FUN_0cb2a936 @ 0xcb2a936  (thumb)

undefined4 FUN_0cb2a936(int param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (param_3 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (param_5 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else if (param_4 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar7 = 0;
    for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + iVar5) {
      if (*(char *)(param_1 + uVar2) == '%') {
        if (uVar2 + 2 < param_2) {
          cVar1 = *(char *)(param_1 + uVar2 + 1);
          if ((((byte)(cVar1 - 0x30U) < 10) || ((byte)(cVar1 + 0xbfU) < 6)) ||
             ((byte)(cVar1 + 0x9fU) < 6)) {
            cVar1 = *(char *)(param_1 + uVar2 + 2);
            if ((byte)(cVar1 - 0x30U) < 10) {
              iVar5 = 3;
            }
            else if ((byte)(cVar1 + 0xbfU) < 6) {
              iVar5 = 3;
            }
            else if ((byte)(cVar1 + 0x9fU) < 6) {
              iVar5 = 3;
            }
            else {
              iVar5 = 1;
            }
          }
          else {
            iVar5 = 1;
          }
        }
        else {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 1;
      }
      if (param_4 - 1U <= uVar7) {
        return 0xffffffff;
      }
      uVar7 = uVar7 + 1;
    }
    if ((int)uVar7 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      iVar5 = 0;
      while (uVar2 < param_2) {
        cVar1 = *(char *)(param_1 + uVar2);
        if ((((cVar1 == '%') && (uVar2 + 2 < param_2)) &&
            ((uVar7 = (uint)*(byte *)(param_1 + uVar2 + 1), (uVar7 - 0x30 & 0xff) < 10 ||
             (((uVar7 - 0x41 & 0xff) < 6 || ((uVar7 - 0x61 & 0xff) < 6)))))) &&
           ((bVar4 = *(byte *)(param_1 + uVar2 + 2), (byte)(bVar4 - 0x30) < 10 ||
            (((byte)(bVar4 + 0xbf) < 6 || ((byte)(bVar4 + 0x9f) < 6)))))) {
          if (uVar7 < 0x3a) {
            iVar6 = uVar7 - 0x30;
          }
          else if (uVar7 < 0x47) {
            iVar6 = uVar7 - 0x37;
          }
          else {
            iVar6 = uVar7 - 0x57;
          }
          if (bVar4 < 0x3a) {
            bVar4 = bVar4 - 0x30;
          }
          else if (bVar4 < 0x47) {
            bVar4 = bVar4 - 0x37;
          }
          else {
            bVar4 = bVar4 + 0xa9;
          }
          *(byte *)(param_3 + iVar5) = bVar4 | (byte)(iVar6 << 4);
          uVar2 = uVar2 + 3;
          iVar5 = iVar5 + 1;
        }
        else {
          if (cVar1 == '+') {
            cVar1 = ' ';
          }
          *(char *)(param_3 + iVar5) = cVar1;
          uVar2 = uVar2 + 1;
          iVar5 = iVar5 + 1;
        }
      }
      uVar3 = 0;
      *(undefined1 *)(param_3 + iVar5) = 0;
      *param_5 = iVar5;
    }
  }
  return uVar3;
}


