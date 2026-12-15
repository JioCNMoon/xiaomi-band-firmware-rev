// FUN_0caaea9c @ 0xcaaea9c  (thumb)

undefined4 FUN_0caaea9c(undefined4 param_1,ushort *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ushort uVar5;
  ushort uVar6;
  undefined1 auStack_78 [4];
  ushort uStack_74;
  short sStack_72;
  undefined1 auStack_70 [8];
  char acStack_68 [32];
  ushort uStack_48;
  undefined2 uStack_46;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0cab5058();
  auStack_78[0] = 8;
  uRam2013af98 = (undefined1)param_4;
  uVar2 = (uint)bRam200cebe4;
  uStack_74 = 0;
  FUN_0c1e7218(auStack_70);
  uStack_46 = uRam200cebe0;
  uVar2 = (uVar2 << 0x19) >> 0x1f | 0x5800 | ((uVar2 << 0x1c) >> 0x1f) << 1 |
          (param_4 & 0x3fffffc1) << 2 | (uint)(iVar1 == 1) << 8;
  uStack_48 = uStack_74 & 0xf8 | (ushort)uVar2 | (ushort)(param_3 << 9);
  puVar3 = (undefined1 *)(uVar2 << 0x17);
  puVar4 = puVar3;
  if (-1 < (int)puVar3) {
    puVar4 = auStack_78;
  }
  puStack_40 = (undefined1 *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (-1 < (int)puVar3) {
    puStack_40 = puVar4;
  }
  sStack_72 = 0;
  acStack_68[1] = '\x16';
  acStack_68[2] = -0x6b;
  acStack_68[3] = 0xfe;
  puStack_44 = auStack_70;
  iVar1 = FUN_0caae848(&uStack_48,acStack_68 + 4,&sStack_72);
  acStack_68[0] = (char)sStack_72 + '\x03';
  if (iVar1 == 0) {
    uVar5 = sStack_72 + 4;
    uVar6 = sStack_72 + 4;
    if ((uVar6 < 0x20) && (uVar6 <= *param_2)) {
      func_0x0cbbb388(param_1,acStack_68,uVar6);
      *param_2 = uVar5;
      return 0;
    }
    iVar1 = FUN_0caaf2b4(0x2cd07318);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd07340,0x2ce46674,*param_2,uVar6);
    }
  }
  return 9;
}


