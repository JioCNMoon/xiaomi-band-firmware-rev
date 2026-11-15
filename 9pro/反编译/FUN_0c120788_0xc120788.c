//  @ 0xc120788  (thumb)

void FUN_0c120788(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar4 = param_2;
  func_0x0c06b0e8(4,0x2c6516ec,0x2c65374d,param_1,param_2);
  if (param_1 == 0xb0) {
    if (param_2 == 5) {
      if (*(char *)(param_3 + 3) != '\x01') {
        func_0x0c06b0e8(3,0x2c651755,0x2c65374d,*(char *)(param_3 + 3),iVar4);
        return;
      }
      bVar1 = *(byte *)(param_3 + 4);
      uVar7 = (uint)bVar1;
      func_0x0c06b0e8(4,0x2c65177e,0x2c65374d,uVar7,iVar4);
      uVar8 = uVar7 & 0xfd;
      if ((bVar1 & 0xfd) == 0) {
        sRam200bd434 = sRam200bd434 << 4;
        func_0x0c06b0e8(4,0x2c65179d,0x2c65374d,sRam200bd434,iVar4);
        puVar3 = (undefined4 *)func_0x0c07110c(1,0x10);
        *puVar3 = 0xe0;
        puVar3[1] = uVar8;
        if (sRam200bd434 == 0) {
          uVar6 = 5;
        }
        else {
          uVar6 = 4;
        }
        *(short *)(puVar3 + 2) = (short)uVar8;
        puVar3[3] = uVar6;
LAB_0c120826:
        iVar4 = FUN_0c11f9fc(0x200bd17c,uVar8,puVar3);
        if (-1 < iVar4) {
          return;
        }
        func_0x0c06b0e8(3,0x2c650961,0x2c65374d,0x2c6517be);
        func_0x0c070790(puVar3);
        return;
      }
      if (uVar7 == 3) {
        iVar5 = FUN_0c110544(0);
        if (iVar5 == 0) {
          iVar5 = FUN_0c110544(0x4c0);
          if (iVar5 == 0) {
            sRam200bd434 = 0;
            func_0x0c06b0e8(4,0x2c65179d,0x2c65374d,0,iVar4);
            puVar3 = (undefined4 *)func_0x0c07110c(1,0x10);
            *puVar3 = 0xe9;
            puVar3[1] = 0;
            *(undefined2 *)(puVar3 + 2) = 0;
            puVar3[3] = 5;
            uVar8 = 0;
            goto LAB_0c120826;
          }
          uVar6 = 0x2c651852;
        }
        else {
          uVar6 = 0x2c651805;
        }
        func_0x0c06b0e8(3,0x2c65181d,0x2c65374d,uVar6,0x2c651842);
        return;
      }
      uVar2 = 4;
      uVar6 = 0x2c651869;
      goto LAB_0c1207ae;
    }
    uVar6 = 0x2c651734;
  }
  else {
    uVar6 = 0x2c651714;
  }
  uVar2 = 3;
LAB_0c1207ae:
  func_0x0c06b0e8(uVar2,uVar6,0x2c65374d);
  return;
}


