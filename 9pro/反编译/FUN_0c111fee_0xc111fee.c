// FUN_0c111fee @ 0xc111fee  (thumb)

undefined4 FUN_0c111fee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  undefined4 uVar7;
  
  sRam200bc9a0 = (short)param_1;
  uRam200bc991 = param_4;
  func_0x0c4349f0(0x200bc9a2,param_2,param_1);
  sVar3 = sRam200bc9a0;
  iVar5 = FUN_0c454bb0(0x200bc994);
  if (iVar5 != 0) {
    uRam200bc991 = 0;
    return 0xff;
  }
  sRam200bc998 = 0;
  sVar4 = FUN_0c454c10(sVar3);
  if ((sVar3 == sVar4) && (iVar5 = FUN_0c111e88(uRam200a1998,0x9c4,&UNK_0c19149d,0), iVar5 == 0)) {
    iVar5 = FUN_0c10fcfc(uRam200bc994);
    if (iVar5 != 0) {
LAB_0c11205c:
      uVar7 = 0;
      goto LAB_0c112028;
    }
    iVar5 = FUN_0c111f94(uRam200a1998);
    if (iVar5 == 0) {
      if (cRam200bcc00 == '\x01') {
        iVar5 = FUN_0c111e88(uRam200a1998,0x9c4,&UNK_0c19149d,0);
        if (iVar5 == 0) {
          iVar5 = FUN_0c10fcfc(uRam200bc994);
          if (iVar5 != 0) {
            uVar7 = FUN_0c111f94(uRam200a1998);
            goto LAB_0c112028;
          }
          iVar5 = FUN_0c111f94(uRam200a1998);
          if (iVar5 == 0) goto LAB_0c112074;
        }
      }
      else {
LAB_0c112074:
        if (sRam200bc998 == 0) {
          if ((((pcRam200bbd1c != (char *)0x0) && (*pcRam200bbd1c == '\x01')) &&
              (*pcRam200bc97c == '@')) &&
             ((pcRam200bc97c[1] == '\x03' && (pcRam200bc97c[3] == '\0')))) {
            bVar1 = pcRam200bc97c[5];
            uVar6 = sRam200bc980 - 7U & 0xff;
            cVar2 = (char)(sRam200bc980 - 7U);
            uVar7 = 0;
            if (bVar1 == 0x60) {
              func_0x0c4349f0(pcRam200bbd1c + 0x68,pcRam200bc97c + 7,uVar6);
              pcRam200bbd1c[0x6b] = cVar2;
            }
            else if (bVar1 < 0x61) {
              if (bVar1 == 0) {
                func_0x0c4349f0(pcRam200bbd1c + 1,pcRam200bc97c + 7,uVar6);
                pcRam200bbd1c[5] = cVar2;
              }
              else if (bVar1 == 0x29) {
                func_0x0c4349f0(pcRam200bbd1c + 6,pcRam200bc97c + 7,uVar6);
                pcRam200bbd1c[0x36] = cVar2;
              }
            }
            else if (bVar1 == 0x61) {
              func_0x0c4349f0(pcRam200bbd1c + 0x37,pcRam200bc97c + 7,uVar6);
              pcRam200bbd1c[0x67] = cVar2;
            }
            goto LAB_0c112028;
          }
          goto LAB_0c11205c;
        }
      }
    }
  }
  uVar7 = 0xff;
LAB_0c112028:
  FUN_0c110ea4(0x200bc994);
  cRam200bcc00 = 0;
  uRam200bc991 = 0;
  return uVar7;
}


