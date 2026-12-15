// FUN_0c361b4c @ 0xc361b4c  (thumb)

undefined4 FUN_0c361b4c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_0c351098(uRam20102d4c);
    if (-1 < (int)uVar1) {
      puVar2 = (undefined4 *)ps_record_2(1,0x34);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = uVar1;
        puVar2[7] = param_3;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar2[0xb] = 0;
        iVar3 = FUN_0c347e34(0xc36130d);
        puVar2[8] = iVar3;
        if (iVar3 != 0) {
          iVar3 = FUN_0c347e34(0xc3612f5);
          puVar2[9] = iVar3;
          if (iVar3 != 0) {
            iVar3 = FUN_0c347e34(0xc3612f5);
            puVar2[0xb] = iVar3;
            if (iVar3 != 0) {
              FUN_0c347f98(uRam20102d50,puVar2);
              *puVar2 = param_1;
              puVar2[6] = 0x20102d48;
              *(undefined1 *)(puVar2 + 2) = 0;
              puVar2[3] = param_2;
              *param_2 = puVar2;
              return 0;
            }
          }
        }
        if (*(byte *)(puVar2 + 2) - 1 < 2) {
          FUN_0c35f950(0,puVar2 + 4);
        }
        FUN_0c3510f0(uRam20102d4c,*(undefined2 *)(puVar2 + 1));
        FUN_0c347e50(puVar2[8]);
        puVar2[8] = 0;
        FUN_0c347e50(puVar2[9]);
        puVar2[9] = 0;
        FUN_0c347e50(puVar2[0xb]);
        FUN_0ca57f88(puVar2);
        return 3;
      }
      FUN_0c3510f0(uRam20102d4c,uVar1 & 0xffff);
    }
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cbff4ec);
    }
    return 3;
  }
  return 7;
}


