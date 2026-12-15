// FUN_0c6f5804 @ 0xc6f5804  (thumb)

void FUN_0c6f5804(int param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char acStack_1e0 [8];
  undefined1 auStack_1d8 [436];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7773c,0x2cc0608c,0x2cdd5020);
    return;
  }
  puVar1 = (uint *)func_0x0c597308();
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd5020);
    return;
  }
  uRam20109b00 = (undefined1)param_2;
  cRam20109b04 = (char)param_3;
  func_0x0c596e18(auStack_1d8,0,0x1b0);
  if (param_3 == 0) {
LAB_0c6f5846:
    iVar3 = iRam20109b18;
    if (iRam20109b18 != 0) {
      for (iVar2 = func_0x0c597308(iRam20109b18); iVar2 != 0; iVar2 = func_0x0c597628(iVar3,iVar2))
      {
        if (iRam20109af8 != 0) {
          (**(code **)(iRam20109af8 + 0x20))(iRam20109af8,iVar2);
        }
        FUN_0c8a2068(iVar2);
      }
      func_0x0c596ba8(iVar3,0);
      func_0x0c596b38(iVar3);
      iRam20109b18 = 0;
    }
LAB_0c6f58aa:
    if (iRam20109b1c != 0) {
      func_0x0c596ec8();
      iRam20109b1c = 0;
    }
    iVar3 = FUN_0c8a9a38(0x140002);
    if (iVar3 != 0) {
      FUN_0c8a991c(0x140002);
    }
    FUN_0c8a99ac(auStack_1d8,0x140000);
  }
  else {
    uVar5 = func_0x0c595b18(param_1);
    if (uVar5 < 2) {
      if (cRam20109b04 == '\0') goto LAB_0c6f5846;
      goto LAB_0c6f58aa;
    }
    cRam20109b02 = '\x01';
    FUN_0c8a99ac(auStack_1d8,0x140002);
  }
  if (param_2 != 0) {
    FUN_0c8a9284(auStack_1d8,1);
    FUN_0c8a92cc(auStack_1d8,1);
  }
  uVar5 = puVar1[1] << 1 | (uint)(*(byte *)((int)puVar1 + 3) >> 7);
  if ((uVar5 == 0x19) && (puVar1[0x1a] != 0)) {
    cRam20109b03 = '\x01';
  }
  if (((*(char *)((int)puVar1 + 7) < '\0') || (puVar1[0x14] == 0)) || (cRam20109b02 != '\0')) {
    FUN_0c8a99bc(auStack_1d8,7);
    if (param_2 == 0) {
      if (*(char *)((int)puVar1 + 0x67) == '\0') {
        if (cRam20109b04 == '\0') {
LAB_0c6f5a5c:
          FUN_0c902e20(auStack_1d8,4,0);
          FUN_0c8a9aa4(auStack_1d8,0x2cc75b60,0x2cd1bbc4,0);
          goto LAB_0c6f59e8;
        }
        goto LAB_0c6f59f0;
      }
      uVar5 = puVar1[0x1a];
      if (uVar5 != 0) {
        if (*(char *)(uVar5 + 0x15) == '\x01') {
          if (*(int *)(uVar5 + 4) == 0) {
            FUN_0ca4ef40(3,0,0x2cc7780c,0x2cc0608c,0x2cdd4c28);
LAB_0c6f613a:
            if (cRam20109b04 == '\0') goto LAB_0c6f5a5c;
            goto LAB_0c6f59e8;
          }
          if (*(char *)(*(int *)(uVar5 + 4) + 0x19) == '\0') goto LAB_0c6f5c12;
        }
        else {
          if (*(char *)(uVar5 + 0x15) == '\x02') {
            if (*(int *)(uVar5 + 8) == 0) {
              FUN_0ca4ef40(3,0,0x2cc77834,0x2cc0608c,0x2cdd4c28);
              goto LAB_0c6f613a;
            }
            if (*(char *)(*(int *)(uVar5 + 8) + 0xbd) != '\0') goto LAB_0c6f5940;
          }
LAB_0c6f5c12:
          if (cRam20109b04 == '\0') goto LAB_0c6f5a5c;
        }
        goto LAB_0c6f5940;
      }
      FUN_0ca4ef40(3,0,0x2cc777e8,0x2cc0608c,0x2cdd4c40);
LAB_0c6f5a24:
      param_4 = param_4 ^ 1;
    }
    else {
      FUN_0c8a92fc(auStack_1d8,1);
LAB_0c6f59e8:
      if (*(char *)((int)puVar1 + 0x67) == '\0') {
LAB_0c6f59f0:
        FUN_0c8a993c(auStack_1d8,4);
        FUN_0c8a9264(auStack_1d8,10);
        if (iRam20109b20 != 0) {
          func_0x0c596ec8();
          iRam20109b20 = 0;
        }
        iRam20109b20 = func_0x0c596ed8(0xc6f44fd,3000,0);
joined_r0x0c6f5a22:
        if (param_2 == 0) goto LAB_0c6f5a24;
      }
      else {
LAB_0c6f5940:
        FUN_0c8a993c(auStack_1d8,3);
        if (*(char *)((int)puVar1 + 0x67) == '\0') {
LAB_0c6f596c:
          FUN_0c8a9264(auStack_1d8,0xffffffff);
          goto joined_r0x0c6f5a22;
        }
        uVar5 = puVar1[0x1a];
        if (*(char *)(uVar5 + 0x15) == '\x01') {
          if (*(byte **)(uVar5 + 4) != (byte *)0x0) {
            uVar5 = **(byte **)(uVar5 + 4) - 3;
            goto joined_r0x0c6f5c2c;
          }
          goto LAB_0c6f596c;
        }
        if ((*(char *)(uVar5 + 0x15) != '\x02') || (*(byte **)(uVar5 + 8) == (byte *)0x0))
        goto LAB_0c6f596c;
        uVar5 = **(byte **)(uVar5 + 8) - 1;
joined_r0x0c6f5c2c:
        if (1 < uVar5) goto LAB_0c6f596c;
        if (param_2 == 0) {
          FUN_0c8a9264(auStack_1d8,6);
          goto LAB_0c6f5a24;
        }
        FUN_0c8a9264(auStack_1d8,5);
      }
      param_4 = 1;
    }
    FUN_0c8a924c(auStack_1d8,param_4);
    goto LAB_0c6f5986;
  }
  switch(uVar5) {
  case 3:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d28);
    FUN_0c8a99bc(auStack_1d8,8);
    FUN_0c8a993c(auStack_1d8,3);
    FUN_0c8a9968(auStack_1d8,0x2cc77760,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc7761c,0x2cc75b34,0);
    }
    goto LAB_0c6f5da2;
  default:
    FUN_0c8a99bc(auStack_1d8,7);
    FUN_0c8a993c(auStack_1d8,4);
    FUN_0c902e20(auStack_1d8,4,0);
    FUN_0c8a9aa4(auStack_1d8,0x2cc75b60,0x2cd1bbc4,0);
    break;
  case 5:
  case 0xe:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d68);
    FUN_0c8a99bc(auStack_1d8,8);
    FUN_0c8a993c(auStack_1d8,2);
    FUN_0c8a9968(auStack_1d8,0x2cc77760,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc7761c,0x2cc75b34,0);
    }
    FUN_0c8a9284(auStack_1d8,0);
    FUN_0c8a9264(auStack_1d8,0xffffffff);
    break;
  case 0xc:
    if ((*puVar1 & 0x7fffffff) == 0) {
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4ce4);
      FUN_0c8a99bc(auStack_1d8,8);
      FUN_0c8a993c(auStack_1d8,4);
      uVar4 = 1;
    }
    else {
      if ((*puVar1 & 0x7fffffff) != 1) break;
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4cc0);
      FUN_0c8a99bc(auStack_1d8,8);
      FUN_0c8a993c(auStack_1d8,4);
      FUN_0c8a9968(auStack_1d8,0x2cc4cca0,0);
      FUN_0c8a9aa4(auStack_1d8,0x2cc7761c,0x2cc75b34,0);
      uVar4 = 0;
    }
    FUN_0c8a9284(auStack_1d8,uVar4);
    FUN_0c8a92cc(auStack_1d8,1);
    FUN_0c8a9264(auStack_1d8,0xffffffff);
    break;
  case 0x13:
    FUN_0ca4ef40(6,0,0x2cc77770,0x2cc0608c,0x2cdd4ca0);
    FUN_0c8a993c(auStack_1d8,4);
    FUN_0c8a994c(auStack_1d8,6,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc7763c,0x2cc775f4,0);
    }
    goto LAB_0c6f5dac;
  case 0x19:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4de8);
    FUN_0c8a993c(auStack_1d8,4);
    FUN_0c8a9284(auStack_1d8,1);
    FUN_0c8a929c(auStack_1d8,1);
    FUN_0c8a92b4(auStack_1d8,1);
    FUN_0c8a92cc(auStack_1d8,1);
    if ((cRam20109b03 != '\0') && (FUN_0c9005fc(acStack_1e0,4), acStack_1e0[0] != '\x01')) {
      FUN_0c8a9aa4(auStack_1d8,0x2cc73e90,0x2cc75b34,0);
    }
    FUN_0c8a9264(auStack_1d8,0x3c);
    break;
  case 0x1b:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d88);
    FUN_0c8a99bc(auStack_1d8,10);
    FUN_0c8a993c(auStack_1d8,1);
    FUN_0c902e20(auStack_1d8,8,0);
    FUN_0c8a9aa4(auStack_1d8,0x2cc75b60,0x2cc75b34,0);
    FUN_0c8a9264(auStack_1d8,0x23);
    FUN_0c8a9274(auStack_1d8,0x23);
    FUN_0c8a92cc(auStack_1d8,1);
    break;
  case 0x1f:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d08);
    FUN_0c8a993c(auStack_1d8,3);
    FUN_0c8a9968(auStack_1d8,0x2cc4cca0,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc73e90,0x2cc775f4,0);
    }
    goto LAB_0c6f5db6;
  case 0x21:
    FUN_0ca4ef40(6,0,0x2cc777bc,0x2cc0608c,0x2cdd4c5c);
    FUN_0c8a994c(auStack_1d8,4,0);
    FUN_0c8a993c(auStack_1d8,4);
    FUN_0c8a9264(auStack_1d8,10);
    break;
  case 0x22:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4da8);
    FUN_0c8a99bc(auStack_1d8,0x13);
    FUN_0c8a993c(auStack_1d8,3);
    FUN_0c8a9968(auStack_1d8,0x2cbf83b4,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc775fc,0x2cc775f4,0);
    }
    FUN_0c8a9284(auStack_1d8,0);
    FUN_0c8a9264(auStack_1d8,10);
    break;
  case 0x23:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4dc8);
    FUN_0c8a99bc(auStack_1d8,0xb);
    FUN_0c8a993c(auStack_1d8,3);
    FUN_0c902e20(auStack_1d8,4,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc75b60,0x2cc75b34,0);
    }
    goto LAB_0c6f5db6;
  case 0x36:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d48);
    FUN_0c8a99bc(auStack_1d8,0x14);
    FUN_0c8a993c(auStack_1d8,4);
    FUN_0c8a9968(auStack_1d8,0x2cc50414,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc75b60,0x2cc775f4,0);
    }
LAB_0c6f5da2:
    FUN_0c8a9284(auStack_1d8,0);
LAB_0c6f5dac:
    FUN_0c8a92cc(auStack_1d8,1);
LAB_0c6f5db6:
    FUN_0c8a9264(auStack_1d8,10);
    break;
  case 0x3c:
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4e00);
    FUN_0c8a99bc(auStack_1d8,0x1b);
    FUN_0c8a993c(auStack_1d8,1);
    FUN_0c902e20(auStack_1d8,2,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0x2cc75b60,0x2cc75b34,0);
    }
    FUN_0c8a9264(auStack_1d8,0x1e);
    FUN_0c8a9274(auStack_1d8,0x1e);
    FUN_0c8a9194(auStack_1d8,1);
    FUN_0c8a92cc(auStack_1d8,1);
    break;
  case 0x51:
    FUN_0ca4ef40(6,0,0x2cc77798,0x2cc0608c,0x2cdd4c80);
    FUN_0c8a993c(auStack_1d8,2);
    FUN_0c8a994c(auStack_1d8,6,0);
    FUN_0c8a9264(auStack_1d8,0xffffffff);
  }
  if ((param_2 != 0) || (cRam20109b04 != '\0')) {
    FUN_0c8a994c(auStack_1d8,0xffffffff,0);
    FUN_0c9005fc(acStack_1e0,4);
    if (acStack_1e0[0] != '\x01') {
      FUN_0c8a9aa4(auStack_1d8,0,0);
    }
  }
LAB_0c6f5986:
  FUN_0c8a992c(auStack_1d8,param_1);
  FUN_0c8a91dc(auStack_1d8,&UNK_0c6f72bd);
  FUN_0c8a91ec(auStack_1d8,&UNK_0c6f6b55);
  iVar3 = FUN_0c8a9314(auStack_1d8);
  if (iVar3 == 0) {
    iVar3 = FUN_0c6f4408();
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x30))(iVar3,5);
    }
    if (cRam20109b04 != '\0') {
      cRam20109b04 = 0;
      cRam20109b02 = 0;
      return;
    }
  }
  return;
}


