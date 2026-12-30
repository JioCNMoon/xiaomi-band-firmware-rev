// FUN_0c661aa0 @ 0xc661aa0  (thumb)

void FUN_0c661aa0(int param_1,char *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char cStack_ac;
  char cStack_ab;
  
  if (param_1 == 10) {
    cStack_ac = *param_2;
    (*pcRam20127c10)(10,&cStack_ac);
  }
  else if ((param_1 - 0x5000U & 0xffff) < 0x17) {
    switch(param_1) {
    case 0x5000:
      if (*param_2 == '\0') {
        if (((cRam200e09bc != '\0') && (pcRam20127c44 != (code *)0x0)) &&
           (iVar1 = (*pcRam20127c44)(), iVar1 != 0)) {
          cRam200e09bc = (char)iVar1;
        }
        FUN_0c66b5a8();
      }
      else if ((int)(uRam20127c0c << 0x1a) < 0) {
        uRam20127c0c = uRam20127c0c & 0xffffffde;
        cStack_ac = *param_2;
        (*pcRam20127c10)(0,&cStack_ac);
      }
      break;
    case 0x5001:
      FUN_0c66b534(1);
      uRam20127c0c = uRam20127c0c & 0xfffffbde;
      (*pcRam20127c10)(1,0);
      break;
    case 0x5003:
      if ((*param_2 == '\0') &&
         (puVar2 = (undefined1 *)FUN_0c660614(*(short *)(param_2 + 2) + 6),
         puVar2 != (undefined1 *)0x0)) {
        *puVar2 = 0;
        *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_2 + 2);
        func_0x0c4c8db0(puVar2 + 4,*(undefined4 *)(param_2 + 4));
        (*pcRam20127c10)(3,puVar2);
        FUN_0c6608d8(puVar2);
      }
      else {
        cStack_ac = '\x03';
        (*pcRam20127c10)(3,&cStack_ac);
      }
      break;
    case 0x5004:
    case 0x5005:
    case 0x5006:
    case 0x5008:
    case 0x500a:
    case 0x5014:
    case 0x5015:
    case 0x5016:
      FUN_0c665880(param_1);
      break;
    case 0x5007:
      cStack_ab = param_2[1];
      cStack_ac = '\0';
      (*pcRam20127c10)(5,&cStack_ac);
      break;
    case 0x5009:
      FUN_0c665880(0x5009);
      break;
    case 0x500d:
      cStack_ac = *param_2;
      if (cStack_ac == -0x1c) {
        (*pcRam20127c10)(8,&cStack_ac);
      }
      else if (cStack_ac == -0x16) {
        FUN_0c6755b4(1);
        cStack_ac = *param_2;
        (*pcRam20127c10)(0xb,&cStack_ac);
      }
      else if ((cStack_ac == '!') || (cStack_ac == '#')) {
        (*pcRam20127c10)(cStack_ac,0);
      }
      break;
    case 0x500f:
      cStack_ac = *param_2;
      if (cStack_ac == '\x03') {
        (*pcRam20127c10)(6,&cStack_ac);
      }
      break;
    case 0x5010:
      (*pcRam20127c10)(7,0);
    }
  }
  return;
}


