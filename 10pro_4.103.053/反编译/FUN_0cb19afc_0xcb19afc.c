// FUN_0cb19afc @ 0xcb19afc  (thumb)

uint FUN_0cb19afc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 0xc);
    if (uVar4 < 0x21) {
      if (uVar4 == 0) {
        uVar4 = 0;
      }
      else {
        switch(uVar4) {
        case 1:
          puVar3 = (undefined4 *)FUN_0cb1966a(param_2,6);
          if (puVar3 == (undefined4 *)0x0) {
            uVar4 = 0;
          }
          else {
            *puVar3 = uRam2cbbcec4;
            *(undefined2 *)(puVar3 + 1) = uRam2cbbcec8;
          }
          break;
        case 2:
          puVar3 = (undefined4 *)FUN_0cb1966a(param_2,5);
          if (puVar3 == (undefined4 *)0x0) {
            uVar4 = 0;
          }
          else {
            *puVar3 = uRam2cbbcebc;
            *(undefined1 *)(puVar3 + 1) = uRam2cbbcec0;
            uVar4 = 1;
          }
          break;
        default:
          uVar4 = 0;
          break;
        case 4:
          puVar3 = (undefined4 *)FUN_0cb1966a(param_2,5);
          if (puVar3 == (undefined4 *)0x0) {
            uVar4 = 0;
          }
          else {
            *puVar3 = uRam2cc9bdb4;
            *(undefined1 *)(puVar3 + 1) = uRam2cc9bdb8;
            uVar4 = 1;
          }
          break;
        case 8:
          uVar4 = FUN_0cb199bc();
          break;
        case 0x10:
          uVar4 = FUN_0cb199b0();
          break;
        case 0x20:
          uVar4 = FUN_0cb19cac();
        }
      }
    }
    else if (uVar4 == 0x40) {
      uVar4 = FUN_0cb19d54();
    }
    else if (uVar4 == 0x80) {
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar4 = 0;
      }
      else {
        iVar1 = func_0x0cbbb1f8();
        iVar2 = FUN_0cb1966a(param_2,iVar1 + 1);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          func_0x0cbbb388(iVar2,*(undefined4 *)(param_1 + 0x10),iVar1 + 1);
          uVar4 = 1;
        }
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


