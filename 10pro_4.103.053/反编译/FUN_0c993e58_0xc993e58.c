// FUN_0c993e58 @ 0xc993e58  (thumb)

undefined4 FUN_0c993e58(undefined4 param_1,undefined4 param_2,short param_3,undefined1 param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  
  uRam2011df31 = param_4;
  sRam2011df40 = param_3;
  FUN_0c9917f4(0x2011df42);
  sVar3 = sRam2011df40;
  iVar5 = FUN_0c9957fc(0x2011df34,0);
  if (iVar5 != 0) {
    uRam2011df31 = 0;
    return 0xff;
  }
  sRam2011df38 = 0;
  sVar4 = FUN_0c992660(sVar3,0x2011df42);
  if ((sVar3 == sVar4) && (iVar5 = FUN_0c991cb4(uRam200ec110,0x9c4,0xc993779,0), iVar5 == 0)) {
    iVar5 = FUN_0c9918a4(uRam2011df34);
    uVar6 = 0;
    if (iVar5 != 0) goto LAB_0c993e94;
    iVar5 = FUN_0c991d50(uRam200ec110);
    if (iVar5 == 0) {
      if (cRam2011e1a0 == '\x01') {
        iVar5 = FUN_0c991cb4(uRam200ec110,0x9c4,0xc993779,0);
        if (iVar5 == 0) {
          iVar5 = FUN_0c9918a4(uRam2011df34);
          if (iVar5 != 0) {
            uVar6 = FUN_0c991d50(uRam200ec110);
            goto LAB_0c993e94;
          }
          iVar5 = FUN_0c991d50(uRam200ec110);
          if (iVar5 == 0) goto LAB_0c993ede;
        }
      }
      else {
LAB_0c993ede:
        if (sRam2011df38 == 0) {
          if ((((pcRam2011def4 != (char *)0x0) && (*pcRam2011def4 == '\x01')) &&
              (*pcRam2011df1c == '@')) &&
             ((pcRam2011df1c[1] == '\x03' && (pcRam2011df1c[3] == '\0')))) {
            bVar1 = pcRam2011df1c[5];
            uVar7 = sRam2011df20 - 7U & 0xff;
            cVar2 = (char)(sRam2011df20 - 7U);
            if (bVar1 == 0x60) {
              FUN_0c9917f4(pcRam2011def4 + 0x68,pcRam2011df1c + 7,uVar7);
              pcRam2011def4[0x6b] = cVar2;
            }
            else if (bVar1 < 0x61) {
              if (bVar1 == 0) {
                FUN_0c9917f4(pcRam2011def4 + 1,pcRam2011df1c + 7,uVar7);
                pcRam2011def4[5] = cVar2;
              }
              else if (bVar1 == 0x29) {
                FUN_0c9917f4(pcRam2011def4 + 6,pcRam2011df1c + 7,uVar7);
                pcRam2011def4[0x36] = cVar2;
              }
            }
            else if (bVar1 == 0x61) {
              FUN_0c9917f4(pcRam2011def4 + 0x37,pcRam2011df1c + 7,uVar7);
              pcRam2011def4[0x67] = cVar2;
            }
          }
          goto LAB_0c993e94;
        }
      }
    }
  }
  uVar6 = 0xff;
LAB_0c993e94:
  FUN_0c995864(0x2011df34);
  cRam2011e1a0 = 0;
  uRam2011df31 = 0;
  return uVar6;
}


