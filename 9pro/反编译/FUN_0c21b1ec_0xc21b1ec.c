// FUN_0c21b1ec @ 0xc21b1ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c21b264) */
/* WARNING: Removing unreachable block (ram,0x0c21b282) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21b1ec(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined8 unaff_d12;
  undefined8 in_d18;
  int in_stack_00000068;
  undefined4 in_stack_000000d0;
  
  iVar4 = (int)(short)((ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff);
  if ((int)&stack0x00000068 < 0x69) {
    uRam00000014 = param_3;
    puRam00000018 = &stack0x000003dc;
    uVar1 = FUN_0c06756c(in_stack_000000d0);
    unaff_r8[4] = uVar1;
    iVar2 = FUN_0c218d34(*(undefined4 *)(unaff_r9 + 4));
    in_stack_00000068 = iVar4;
    iRam200cae18 = is_hour(0x14,0x11,&UNK_0c29afbd,0);
    if (iRam200cae18 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a);
    }
    iRam200cae14 = is_hour(0x14,0xf,&UNK_0c29afbd,0);
    if (iRam200cae14 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a);
    }
    if (iVar2 == 0) {
      FUN_0c06b0e8(6,0x2c699df3,0x2c69a05d,0x2c69c0d0);
      FUN_0c218290(in_stack_00000068);
      func_0x0c4349c0(unaff_r7,0,0x150);
      *unaff_r7 = 0x160e14;
      *(undefined2 *)(unaff_r7 + 2) = 0xe;
      uVar1 = unaff_r8[1];
      unaff_r7[4] = *unaff_r8;
      unaff_r7[5] = uVar1;
      uVar1 = unaff_r8[3];
      unaff_r7[6] = unaff_r8[2];
      unaff_r7[7] = uVar1;
      iVar4 = FUN_0c44f53e(unaff_r7);
      if (iVar4 < 0) {
        uVar1 = 3;
        uVar3 = _FUN_0c21b3d8;
      }
      else {
        uVar1 = 6;
        uVar3 = 0x2c699e92;
      }
      FUN_0c06b0e8(uVar1,uVar3,0x2c69a05d,0x2c69c0d0);
      FUN_0c218324(10,in_stack_00000068,&UNK_0c29beb1);
    }
    else if (*(short *)(iVar2 + 8) == 0) {
      registerListener();
    }
    else {
      FUN_0c218c40(iVar4);
    }
    if (*(char *)(unaff_r9 + 8) != '\0') {
      FUN_0c06b0e8(6,0x2c69ac96,0x2c69a05d,0x2c69bbb3);
      func_0x0c4349c0(unaff_r7,0,0x2c);
      *(undefined2 *)((int)unaff_r7 + 6) = 0x3f;
      FUN_0c3cd6a8(unaff_r7);
    }
  }
  else {
    VectorHalvingSubtract(in_d18,unaff_d12,4,1);
    FUN_0c06b0e8(6,0x2c69ac41,0x2c69a05d,0x2c69bbb3);
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c69a05d,0x2c69bbb3);
  }
  return;
}


