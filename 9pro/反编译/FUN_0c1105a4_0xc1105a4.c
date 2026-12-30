// FUN_0c1105a4 @ 0xc1105a4  (thumb)

uint FUN_0c1105a4(undefined2 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  
  cVar1 = cRam200a1968;
  if (cRam200a1968 != '\x01') {
    return 1;
  }
  if (cRam200bbc2a == '\0') {
    return 4;
  }
  if (param_2 == 0) {
    param_2 = 100;
  }
  iVar2 = FUN_0c110544(0);
  if (iVar2 == 0) {
    FUN_0c110220();
    uRam200bbd18 = 0;
    puVar3 = (undefined2 *)FUN_0c10e820(10);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = 0x106;
      puVar3[4] = param_1;
      FUN_0c1166b8();
      FUN_0c110210(uRam200bb7e8,12000);
      uVar6 = (uint)bRam200bbc30;
      if (uVar6 == 0) {
        uRam200bbd18 = 0x1e;
        uVar6 = trans_view_type_first();
        if (uVar6 == 0) {
          FUN_0c110210(uRam200bb7e8,12000);
          bVar5 = bRam200bbc30;
          if (bRam200bbc30 == 0) {
            cRam200bbc16 = cVar1;
            uRam200bbd18 = 5;
            uRam200bcc14 = param_3;
            iVar2 = FUN_0c110210(uRam200bb7e8,param_2);
            if (iVar2 == 0) {
              uRam200bcc14 = 0;
              return 0;
            }
            uVar4 = 0x2c64d5ac;
          }
          else {
            uVar4 = 0x2c64d553;
          }
          goto LAB_0c1105f0;
        }
        uVar4 = 0x2c64d57d;
      }
      else {
        uVar4 = 0x2c64d52c;
      }
      FUN_0c06b0e8(3,uVar4,uVar6);
      goto LAB_0c110626;
    }
    bVar5 = 3;
    uVar4 = 0x2c64d500;
LAB_0c1105f0:
    FUN_0c06b0e8(3,uVar4,bVar5);
  }
  uVar6 = 3;
LAB_0c110626:
  FUN_0c110220();
  return uVar6;
}


