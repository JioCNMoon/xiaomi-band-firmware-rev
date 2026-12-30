// FUN_0c314198 @ 0xc314198  (thumb)

void FUN_0c314198(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  FUN_0c4286b8(3);
  iVar1 = FUN_0c310bd4(0xc);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)FUN_0c071170(2);
    puVar2[1] = 1;
    *puVar2 = (char)param_2;
    uVar3 = 0x8af200c;
  }
  else {
    puVar2 = (undefined1 *)FUN_0c071170(6);
    *puVar2 = (char)param_2;
    puVar2[1] = *(undefined1 *)(param_1 + 0x134);
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_1 + 0x136);
    *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(param_1 + 0x138);
    uVar3 = 0x89aa042;
  }
  uVar3 = FUN_0c310e10(puVar2,0,uVar3);
  FUN_0c312aa4(param_1,uVar3);
  if (param_2 == 1) {
    FUN_0c30df1c(1);
    if (*(char *)(param_1 + 0x121) == '\0') {
      uVar4 = 0x82;
    }
    else {
      if (*(char *)(param_1 + 0x121) != '\x03') {
        return;
      }
      uVar4 = 0x9c;
    }
  }
  else {
    FUN_0c314118(0);
    if (*(char *)(param_1 + 0x121) == '\x02') {
      uVar4 = 0x50;
    }
    else {
      if (*(char *)(param_1 + 0x121) != '\x04') {
        return;
      }
      uVar4 = 99;
    }
  }
  *(undefined1 *)(param_1 + 0x121) = uVar4;
  return;
}


