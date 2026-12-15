// hal_codec_set_dac_hbf_bypass_cnt @ 0xc369f00  (thumb)

void hal_codec_set_dac_hbf_bypass_cnt
               (undefined4 param_1,uint param_2,char *param_3,uint param_4,ushort param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_3c [2];
  undefined2 uStack_3a;
  undefined1 auStack_38 [4];
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  uint *puStack_24;
  uint uStack_4;
  
  uVar3 = (uint)param_5;
  if (param_2 == 0) {
    if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
      FUN_0ca4ef40(6,0,0x2cc02994,param_4,uVar3);
      if (param_4 <= uVar3) {
        do {
          iVar1 = FUN_0c34e938(param_1,param_4,auStack_3c);
          if (iVar1 == 0) {
            switch(auStack_3c[0]) {
            case 0:
              FUN_0ca4688c(0x2cc029dc,uStack_3a);
              break;
            case 1:
              FUN_0ca4688c(0x2cc029ec,uStack_3a);
              break;
            case 2:
              FUN_0ca4688c(0x2cc029fc,uStack_3a);
              break;
            case 3:
              FUN_0ca4688c(0x2cc02a10,uStack_3a);
              FUN_0ca4688c(0x2cc02a38,puStack_24);
              goto joined_r0x0c369ff8;
            case 4:
              FUN_0ca4688c(0x2cc02a24,uStack_3a);
            }
            FUN_0ca4688c(0x2cc02a38,puStack_24);
joined_r0x0c369ff8:
            if (puStack_24 != (uint *)0x0) {
              FUN_0ca46b9c(0x2c);
              if ((int)puStack_24 << 0x1e < 0) {
                FUN_0ca46b9c(0x52);
              }
              if ((int)puStack_24 << 0x1d < 0) {
                FUN_0ca4688c(0x2cc02a48);
              }
              if ((int)puStack_24 << 0x1c < 0) {
                FUN_0ca46b9c(0x57);
              }
              if ((int)puStack_24 << 0x1b < 0) {
                FUN_0ca46b9c(0x4e);
              }
              if ((int)puStack_24 << 0x1a < 0) {
                FUN_0ca46b9c(0x49);
              }
            }
            FUN_0ca46b9c(0x5d);
            FUN_0c3481f4(auStack_38);
            FUN_0ca4688c(0x2cc02a4c,uStack_25,uStack_26,uStack_27,uStack_28,uStack_29,uStack_2a,
                         uStack_2b,uStack_2c,uStack_2d,uStack_2e,uStack_2f,uStack_30,uStack_31,
                         uStack_32,uStack_33,uStack_34);
          }
          param_4 = param_4 + 1 & 0xffff;
        } while (param_4 <= uVar3);
      }
      FUN_0ca46b9c(0x3e);
      return;
    }
    uVar2 = 0x2cc02968;
    param_2 = param_4;
  }
  else {
    uVar2 = 0x2cc0293c;
  }
  uStack_4 = param_2;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(6,0,uVar2,&puStack_24);
  }
  return;
}


