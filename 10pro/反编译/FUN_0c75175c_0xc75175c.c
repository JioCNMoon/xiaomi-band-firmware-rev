// FUN_0c75175c @ 0xc75175c  (thumb)

undefined4 FUN_0c75175c(int param_1,uint param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c72a26c(0xc,0x2cda00c4);
  if (iRam2013c118 == 0) {
    uVar3 = 0x100;
  }
  else {
    iVar1 = FUN_0c74d414(0,0x10000e00,0,0,0);
    if ((param_1 != 0) && (param_2 != 0)) {
      iVar4 = (param_2 & 0x3fff) * 4;
      puVar2 = (undefined2 *)ctrl_data_init(iVar4 + 2);
      *(undefined2 **)(iVar1 + 0x10) = puVar2;
      *puVar2 = (short)param_2;
      func_0x0c4c8db0(puVar2 + 1,param_1,iVar4);
    }
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80e63d,&UNK_0c80d3f5,iVar1,1);
    uVar3 = 0;
  }
  FUN_0c72a308(0xc,0x2cda00c4);
  return uVar3;
}


