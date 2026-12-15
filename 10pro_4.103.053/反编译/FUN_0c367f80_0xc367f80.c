// FUN_0c367f80 @ 0xc367f80  (thumb)

uint FUN_0c367f80(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  ushort uStack_32;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 *puStack_24;
  
  switch(*param_2) {
  case 2:
    uStack_32 = (ushort)(((uint)*(ushort *)(param_2 + 1) << 0x14) >> 0x14);
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_28 = 0;
    puStack_24 = (undefined1 *)0x0;
    iVar4 = FUN_0c348094(iRam20102ed8,0xc367ad5,&uStack_32);
    if (iVar4 != 0) {
      iVar7 = param_1;
      if (param_1 != 0) {
        iVar7 = 1;
      }
      if ((param_2[2] & 0x30) == 0x10) {
        return (uint)*(byte *)(iVar7 + iVar4 + 0xe);
      }
      uVar2 = *(ushort *)(param_2 + 7);
      iStack_28 = param_3 + -9;
      puStack_24 = param_2 + 9;
      iStack_30 = iVar4;
      if (param_1 == 0) {
        uStack_2c = CONCAT22(uVar2,(undefined2)uStack_2c);
        *(ushort *)(iVar4 + 0xc) = uVar2;
        if ((uVar2 & 0xfffb) == 1) goto code_r0x0c368090;
        uVar5 = FUN_0c348094(*(undefined4 *)(iVar4 + 0x10),0xc367b6d,&iStack_30);
        if (uVar5 != 0) {
          uVar5 = 1;
        }
      }
      else {
        uStack_2c = CONCAT22(uStack_2c._2_2_,uVar2);
        *(ushort *)(iVar4 + 10) = uVar2;
        if ((uVar2 & 0xfffb) == 1) {
code_r0x0c368090:
          uVar5 = FUN_0c367bbc(iVar4,param_1,&iStack_30);
          *(char *)(iVar4 + iVar7 + 0xe) = (char)uVar5;
          return uVar5;
        }
        uVar5 = FUN_0c348094(*(undefined4 *)(iVar4 + 0x10),0xc367f31,&iStack_30);
        if (uVar5 != 0) {
          uVar5 = 1;
        }
      }
      *(char *)(iVar4 + iVar7 + 0xe) = (char)uVar5;
      return uVar5;
    }
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2cc012a4);
    }
    break;
  case 3:
  case 5:
    return 1;
  case 4:
    cVar1 = param_2[1];
    if (cVar1 == '\x05') {
      if (param_2[3] == '\0') {
        iStack_30 = CONCAT22(iStack_30._2_2_,*(undefined2 *)(param_2 + 4));
        iVar4 = FUN_0c348094(iRam20102ed8,0xc367ad5,&iStack_30);
        if (iVar4 == 0) {
          iVar4 = FUN_0c367338(3,0);
          if (iVar4 != 0) {
            FUN_0ca4ef40(3,0,0x2cc013b0);
          }
        }
        else {
          FUN_0c348008(iRam20102ed8);
        }
      }
    }
    else {
      if (cVar1 == '\x13') {
        return (uint)(iRam20102ed0 << 0x1b) >> 0x1f;
      }
      if ((cVar1 == '\x03') && (param_2[3] == '\0')) {
        iStack_30 = CONCAT22(iStack_30._2_2_,*(undefined2 *)(param_2 + 4));
        if (iRam20102ed8 == 0) {
          iVar4 = FUN_0c367338(3);
          if (iVar4 != 0) {
            FUN_0ca4ef40(3,0,0x2cc012ec);
          }
        }
        else {
          iVar4 = FUN_0c348094(iRam20102ed8,0xc367ad5,&iStack_30);
          if (iVar4 == 0) {
            uVar3 = (undefined2)iStack_30;
            puVar6 = (undefined2 *)FUN_0ca58054(0x20);
            if (puVar6 != (undefined2 *)0x0) {
              *puVar6 = uVar3;
              iVar4 = FUN_0c347e34(0xc367b45);
              *(int *)(puVar6 + 8) = iVar4;
              if (iVar4 != 0) {
                FUN_0c347f98(iRam20102ed8,puVar6);
                return 0;
              }
              FUN_0ca57f88(puVar6);
            }
            iVar4 = FUN_0c367338(3);
            if (iVar4 != 0) {
              FUN_0ca4ef40(3,0,0x2cc01374);
            }
          }
          else {
            iVar4 = FUN_0c367338(3);
            if (iVar4 != 0) {
              FUN_0ca4ef40(3,0,0x2cc0132c);
            }
          }
        }
      }
    }
  }
  return 0;
}


