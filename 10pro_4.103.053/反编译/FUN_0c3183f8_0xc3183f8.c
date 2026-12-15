// FUN_0c3183f8 @ 0xc3183f8  (thumb)

undefined4
FUN_0c3183f8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_104 [24];
  undefined1 auStack_ec [6];
  undefined2 auStack_e6 [97];
  
  if (param_2 != 0) {
    *(ushort *)(param_2 + 0x4a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  }
  iVar1 = FUN_0c31b608(auStack_ec,0xc4,0,0x2cbf605c);
  uVar2 = FUN_0c31b608(auStack_ec,iVar1 + 0x4f,iVar1,param_3);
  iVar1 = FUN_0c31b608(auStack_ec,0xc4,uVar2,0x2cbf6068);
  uVar3 = param_4 >> 0x18;
  if (((uVar3 == 0x20) || (uVar3 - 0x30 < 10)) || ((uVar3 & 0xffffffdf) - 0x41 < 0x1a)) {
    uVar3 = (param_4 << 8) >> 0x18;
    if (((uVar3 == 0x20) || (uVar3 - 0x30 < 10)) || ((param_4 >> 0x10 & 0xdf) - 0x41 < 0x1a)) {
      uVar3 = (param_4 << 0x10) >> 0x18;
      if (((uVar3 == 0x20) || (uVar3 - 0x30 < 10)) || ((param_4 >> 8 & 0xdf) - 0x41 < 0x1a)) {
        if ((((param_4 & 0xff) == 0x20) || ((param_4 & 0xff) - 0x30 < 10)) ||
           ((param_4 & 0xdf) - 0x41 < 0x1a)) {
          auStack_ec[iVar1] = 0x27;
          iVar4 = iVar1 + 8;
          auStack_ec[iVar1 + 1] = (char)(param_4 >> 0x18);
          auStack_ec[iVar1 + 2] = (char)(param_4 >> 0x10);
          auStack_ec[iVar1 + 3] = (char)(param_4 >> 8);
          auStack_ec[iVar1 + 4] = (char)param_4;
          auStack_ec[iVar1 + 5] = 0x27;
          *(undefined2 *)(auStack_ec + iVar1 + 6) = 0x203a;
          goto LAB_0c3184ae;
        }
      }
    }
  }
  uVar2 = FUN_0c31b660(auStack_104,auStack_ec,3,param_4);
  uVar2 = FUN_0c31b608(auStack_ec,0xc4,iVar1,uVar2);
  iVar4 = FUN_0c31b608(auStack_ec,0xc4,uVar2,0x2cbf606c);
LAB_0c3184ae:
  FUN_0c31b608(auStack_ec,0xc4,iVar4,param_5);
  FUN_0c31bd10(param_1,auStack_ec);
  return 0;
}


