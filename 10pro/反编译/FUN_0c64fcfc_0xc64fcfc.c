// FUN_0c64fcfc @ 0xc64fcfc  (thumb)

undefined4
FUN_0c64fcfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,short param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [36];
  
  if ((param_4 != (ushort *)0x0) && (param_5 == 2)) {
    uVar1 = *param_4;
    uVar4 = (uint)uVar1;
    FUN_0c130d20(6,0x2cc1599c,0x2cb9da58,0x2cd4b36c,uVar4);
    if (uVar4 == 0) {
      uStack_44 = CONCAT31((uint3)(byte)(uVar1 >> 8),5);
      uStack_40 = uVar4;
      uStack_3c = uVar4;
      iVar3 = FUN_0c9fdf38(0x15,0x17,&uStack_44,0xc,auStack_38,0x20);
      if (iVar3 != 0) {
        FUN_0c648a1c(0xb,auStack_38,iVar3);
        FUN_0c130d20(6,0x2cc15980,0x2cb9da58,0x2cd4b354,uStack_44 & 0xff);
      }
      iVar3 = FUN_0c6469fc();
      if (iVar3 != 0) {
        uVar2 = FUN_0c646a4c();
        iVar3 = FUN_0c2e8f5c(param_2,uVar2);
        if (iVar3 != 0) {
          uVar2 = FUN_0c2e8f98(param_2);
          FUN_0c130d20(6,0x2cc159b4,0x2cb9da58,0x2cd4b36c,uVar2);
          FUN_0c2f0934(uRam20126bdc,param_2);
          FUN_0c2e8f40(0x20126bd4);
        }
      }
    }
    else {
      FUN_0c2e9048(0x20126bd4,param_2);
      if (iRam20126b44 != 0) {
        uVar2 = FUN_0c64b180();
        FUN_0c2f125c(uVar2,iRam20126b44);
      }
      uStack_40 = 0;
      uStack_44 = 4;
      uStack_3c = 0;
      iVar3 = FUN_0c9fdf38(0x15,0x17,&uStack_44,0xc,auStack_38,0x20);
      if (iVar3 != 0) {
        FUN_0c648a1c(0xb,auStack_38,iVar3);
        FUN_0c130d20(6,0x2cc15980,0x2cb9da58,0x2cd4b354,uStack_44 & 0xff);
      }
    }
  }
  return 0;
}


