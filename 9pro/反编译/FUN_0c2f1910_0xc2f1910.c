// FUN_0c2f1910 @ 0xc2f1910  (thumb)

undefined4 FUN_0c2f1910(char *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if (((param_1[2] == '\0') && (*param_1 == '\x10')) &&
     (((byte)param_1[1] - 2 < 2 || ((byte)param_1[1] == 6)))) {
    ftp_entry_path(0x200accf0);
    puVar2 = puRam200afb28;
    puVar3 = puRam200afb2c;
    if ((puRam200afb28 == (undefined4 *)0x0) &&
       (puVar4 = (undefined4 *)FUN_0c071140(0x44), puVar2 = puRam200afb28, puVar3 = puRam200afb2c,
       puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0;
      puVar1 = puRam200afb28;
      puVar4[1] = puRam200afb2c;
      puVar2 = puVar4;
      puVar3 = puVar4;
      if (puVar1 != (undefined4 *)0x0) {
        *puRam200afb2c = puVar4;
        puVar2 = puRam200afb28;
      }
    }
    puRam200afb2c = puVar3;
    puRam200afb28 = puVar2;
    puVar4 = (undefined4 *)FUN_0c0648b0(0x200afb28);
    puVar2 = puRam200d2818;
    puVar3 = puRam200d281c;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar1 = puRam200d2818;
      puVar4[1] = puRam200d281c;
      puVar2 = puVar4;
      puVar3 = puVar4;
      if (puVar1 != (undefined4 *)0x0) {
        *puRam200d281c = puVar4;
        puVar2 = puRam200d2818;
      }
    }
    puRam200d281c = puVar3;
    puRam200d2818 = puVar2;
    FUN_0c069e8c(0x200accf0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0xfffffff4;
    }
    else {
      uVar5 = 0;
      *(undefined1 *)(puVar4 + 0xc) = 1;
      *(undefined4 **)(param_1 + 4) = puVar4;
    }
  }
  else {
    uVar5 = 0xffffffa3;
  }
  return uVar5;
}


