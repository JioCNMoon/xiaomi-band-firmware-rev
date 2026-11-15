// alipay_index_2_key @ 0xc0f0894  (thumb)

void alipay_index_2_key(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int *param_4,
                       int param_5,ushort param_6,ushort param_7)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uStack_4c;
  ushort *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];
  
  uVar4 = (uint)param_7;
  uVar1 = FUN_0c0e9008(param_2,1);
  if (*param_4 == 0x13) {
    iVar2 = FUN_0c0e0f6c(param_2);
    if (iVar2 != 0) {
      uRam200bb560 = 1;
      func_0x0c4ce900(uVar1,0x2c6931f6,1,&UNK_0c165559);
    }
    func_0x0c4349f0(0x200bab70,param_2,6);
    func_0x0c06b0e8(6,0x2c6475b1,0x2c7439c5,0x2c6496c7,*param_2,param_2[1],param_2[2],param_2[3],
                    param_2[4],param_2[5]);
    uStack_4c = 0;
    puStack_48 = (ushort *)0x0;
    uStack_44 = 0;
    if (((uVar4 != 0) && (param_5 + (uint)param_6 != 0)) &&
       (puVar3 = (ushort *)func_0x0c071170(uVar4 + 2), puVar3 != (ushort *)0x0)) {
      *puVar3 = param_7;
      func_0x0c4349f0(puVar3 + 1,param_5 + (uint)param_6,uVar4);
      uStack_4c = CONCAT31(uStack_4c._1_3_,2);
      puStack_48 = puVar3;
      iVar2 = func_0x0c3b5020(0xb,0xd,&uStack_4c,0xc,auStack_40,0x20);
      func_0x0c070790(puVar3);
      if (iVar2 != 0) {
        func_0x0c454e8c(auStack_40,iVar2);
      }
    }
  }
  else if (*param_4 != 0x14) {
    return;
  }
  FUN_0c0f0790(param_2,param_3,0);
  return;
}


