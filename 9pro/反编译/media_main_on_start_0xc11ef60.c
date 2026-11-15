// media_main_on_start @ 0xc11ef60  (thumb)

undefined4
media_main_on_start(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  
  func_0x0c06b0e8(7,0x2c650567,param_3,param_4,param_4);
  do {
    while( true ) {
      if (*(char *)(iRam200bcd7c + 8) == '\0') {
        func_0x0c06b0e8(7,0x2c650598,iRam200bcd7c,0,param_4);
        return 0;
      }
      FUN_0c10fcfc(*(undefined4 *)(iRam200bcd7c + 0x48));
      if (*(char *)(iRam200bcd7c + 0x24) == '\x01') break;
      func_0x0c06e82c(10000);
    }
    if (*(int *)(iRam200bcd7c + 0x38) != 0) {
      do {
        iVar3 = iRam200bcd7c;
        uVar4 = *(ushort *)(iRam200bcd7c + 0x34);
        *(undefined1 *)(iRam200bcd7c + 0x24) = 0;
        *(undefined1 *)(iVar3 + 0x51) = 0;
        if ((uVar4 < 0xa01) &&
           (iVar3 = func_0x0c2ff0fc(*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x30)),
           iVar3 == 0)) {
          uVar4 = *(ushort *)(iRam200bcd7c + 0x34);
          if (0xff < uVar4) {
            uVar4 = 0x100;
          }
          FUN_0c11309c(0x2c64d924,*(undefined4 *)(iRam200bcd7c + 0x30),uVar4);
          uRam200bd5e0 = 1;
          sVar5 = 0;
          goto LAB_0c11efe2;
        }
      } while ((cRam200bd27a == '\x01') &&
              (bVar1 = uRam200bd48e < 3, uRam200bd48e = uRam200bd48e + 1, bVar1));
      sVar5 = 0x1ff;
      uRam200bd5e0 = 0xffff;
LAB_0c11efe2:
      uRam200bd48e = 0;
      puRam200bd5ac = &UNK_0c19c061;
      uRam200bd5b0 = 0x200bd5d8;
      pbRam200bd5dc = *(byte **)(iRam200bcd7c + 0x30);
      uRam200bd5c0 = 0x311;
      uRam200bd5c4 = 0x200bd5ac;
      uRam200bd5c8 = 8;
      sRam200bd5d8 = sVar5;
      if ((*(char *)(iRam200bcd7c + 9) == '\0') && ((*pbRam200bd5dc & 0xe0) != 0)) {
        if ((*(char *)(iRam200bcd7c + 0xb) == '\0') && ((sVar5 == 0 || (cRam200a19d4 == '\0')))) {
          func_0x0c44e7b0(0x200bd5c0);
          *(undefined1 *)(iRam200bcd7c + 0xb) = 1;
        }
      }
      else {
        func_0x0c44e7b0(0x200bd5c0);
        iVar3 = iRam200bcd7c;
        if ((sVar5 == 0) &&
           (*(undefined1 *)(iRam200bcd7c + 0x51) = 1, *(char *)(iVar3 + 0x50) == '\x01')) {
          func_0x0c476708(*(undefined4 *)(iVar3 + 0x58));
          puVar2 = (undefined4 *)(iRam200bcd7c + 0x58);
          *(undefined1 *)(iRam200bcd7c + 0x50) = 0;
          func_0x0c480378(*puVar2);
          func_0x0c480384(*(undefined4 *)(iRam200bcd7c + 0x54));
        }
      }
    }
    if (((*(char *)(iRam200bcd7c + 9) == '\0') && ((**(byte **)(iRam200bcd7c + 0x30) & 0xe0) != 0))
       && (iVar3 = FUN_0c111e88(*(undefined4 *)(iRam200bcd7c + 0xc),200,&UNK_0c19cc71,0), iVar3 != 0
          )) {
      *(undefined1 *)(iRam200bcd7c + 0x24) = 0;
      cRam200a19d4 = '\0';
    }
  } while( true );
}


