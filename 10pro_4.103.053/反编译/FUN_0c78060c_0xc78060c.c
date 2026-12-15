// FUN_0c78060c @ 0xc78060c  (thumb)

undefined4 FUN_0c78060c(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  
  if (param_4 < 0xcbc) {
    return 0xfffffff9;
  }
  uVar5 = param_2 >> 4;
  func_0x0c596e18(param_3,0,0xcbc);
  uVar8 = uVar5;
  if (0xa2 < uVar5) {
    uVar8 = 0xa3;
  }
  FUN_0ca4ef40(6,0,0x2cc92de0,0x2cc92be8,0x2cdddfc8,param_2,uVar5,uVar8,0x10,0x14);
  if (uVar5 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    cVar7 = '\0';
    do {
      iVar2 = FUN_0c77fd5c(*(undefined4 *)(param_1 + 4));
      cVar3 = cVar7;
      if (iVar2 != 0) {
        uVar1 = FUN_0c77fdc8();
        *(ushort *)(param_3 + uVar5 * 0x14) = CONCAT11(uVar1,uVar1);
        iVar2 = param_3 + uVar5 * 0x14;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 4);
        *(undefined1 *)(iVar2 + 0x10) = 2;
        cVar3 = cVar7 + '\x01';
        *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xfe | *(byte *)(param_1 + 0xd) & 1;
        *(byte *)(iVar2 + 0x11) =
             *(byte *)(iVar2 + 0x11) & 0xc1 |
             (byte)((((uint)*(byte *)(param_1 + 0xd) << 0x1a) >> 0x1b) << 1);
        if ((*(byte *)(param_1 + 0xd) & 1) == 0) {
          *(byte *)(iVar2 + 2) = *(byte *)(param_1 + 0xd) & 1;
          uVar4 = *(uint *)(param_1 + 8) & ~((int)*(uint *)(param_1 + 8) >> 0x1f);
          cVar3 = cVar7;
        }
        else {
          uVar4 = 0;
          *(char *)(iVar2 + 2) = cVar3;
        }
        *(uint *)(iVar2 + 0xc) = uVar4;
        uVar5 = uVar5 + 1;
      }
      uVar6 = uVar6 + 1;
      param_1 = param_1 + 0x10;
      cVar7 = cVar3;
    } while (uVar6 < uVar8);
    if (0xa2 < uVar5) {
      return 0xcbc;
    }
  }
  FUN_0c7801a4(param_3,uVar5);
  return 0xcbc;
}


