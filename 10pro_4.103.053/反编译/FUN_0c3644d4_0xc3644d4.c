// FUN_0c3644d4 @ 0xc3644d4  (thumb)

undefined4 *
FUN_0c3644d4(undefined4 *param_1,ushort param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  
  iVar5 = param_4;
  uVar2 = FUN_0c351098(uRam20102d64);
  if ((int)uVar2 < 0) {
    iVar5 = FUN_0c367338(4);
    if (iVar5 != 0) {
      FUN_0ca4ef40(4,0,0x2cc00000);
    }
  }
  else {
    puVar3 = (undefined4 *)ps_record_2(0x74,1);
    if (puVar3 != (undefined4 *)0x0) {
      *(ushort *)(puVar3 + 0xb) = param_2;
      *(short *)(puVar3 + 0xc) = (short)uVar2;
      puVar3[0x1b] = param_5;
      sVar6 = (param_2 & 0x1f) * 2;
      if (param_4 != 0) {
        sVar6 = sVar6 + 1;
      }
      *(short *)((int)puVar3 + 0x2e) = (short)((uVar2 & 0xffff) << 6) + sVar6;
      *(undefined2 *)(puVar3 + 0x12) = 0xff;
      *(char *)(puVar3 + 9) = (char)param_4;
      FUN_0c3481f4(param_3,puVar3 + 0xd,param_5,0xff,iVar5);
      uVar4 = *param_1;
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      *puVar3 = 0x20102d6c;
      uVar1 = *(undefined2 *)(param_1 + 1);
      *(undefined1 *)(puVar3 + 0x18) = 0xd;
      puVar3[7] = puVar3 + 7;
      puVar3[8] = puVar3 + 7;
      *(undefined2 *)(puVar3 + 0x1c) = 0x100;
      *(undefined4 *)((int)puVar3 + 0x25) = uVar4;
      *(undefined2 *)((int)puVar3 + 0x29) = uVar1;
      puVar3[1] = puRam20102d70;
      *puRam20102d70 = puVar3;
      puRam20102d70 = puVar3;
      return puVar3;
    }
    iVar5 = FUN_0c367338(3);
    if (iVar5 != 0) {
      FUN_0ca4ef40(3,0,0x2cc00024);
    }
  }
  return (undefined4 *)0x0;
}


