// FUN_0c668c2e @ 0xc668c2e  (thumb)

undefined1 * FUN_0c668c2e(undefined4 param_1,undefined2 param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = (uint)*(byte *)(param_3 + 0x40c);
  if (param_4 != 0) {
    if (*(byte *)(param_3 + 0x40c) == param_4) {
      return (undefined1 *)0x201283f4;
    }
    if (*(byte *)(param_3 + 0x414) == param_4) {
      return (undefined1 *)0x201283fc;
    }
    if (*(byte *)(param_3 + 0x41c) == param_4) {
      return (undefined1 *)0x20128404;
    }
    if (*(byte *)(param_3 + 0x424) == param_4) {
      return (undefined1 *)0x2012840c;
    }
    if (*(byte *)(param_3 + 0x42c) == param_4) {
      return (undefined1 *)0x20128414;
    }
    if (*(byte *)(param_3 + 0x434) == param_4) {
      return (undefined1 *)0x2012841c;
    }
LAB_0c668c90:
    uVar3 = (undefined1)param_4;
    if (*(char *)(param_3 + 0x40c) == '\0') {
      puVar2 = (undefined1 *)0x201283f4;
    }
    else {
LAB_0c668c9a:
      if (*(char *)(param_3 + 0x414) == '\0') {
        puVar2 = (undefined1 *)0x201283fc;
      }
      else if (*(char *)(param_3 + 0x41c) == '\0') {
        puVar2 = (undefined1 *)0x20128404;
      }
      else if (*(char *)(param_3 + 0x424) == '\0') {
        puVar2 = (undefined1 *)0x2012840c;
      }
      else if (*(char *)(param_3 + 0x42c) == '\0') {
        puVar2 = (undefined1 *)0x20128414;
      }
      else {
        if (*(char *)(param_3 + 0x434) != '\0') {
          return (undefined1 *)0x0;
        }
        puVar2 = (undefined1 *)0x2012841c;
      }
    }
    *puVar2 = uVar3;
    *(undefined2 *)(puVar2 + 2) = param_2;
    *(undefined4 *)(puVar2 + 4) = 0;
    return puVar2;
  }
  param_4 = 0x10;
  uVar5 = (uint)*(byte *)(param_3 + 0x414);
  uVar6 = (uint)*(byte *)(param_3 + 0x41c);
  uVar1 = (uint)*(byte *)(param_3 + 0x424);
  uVar7 = (uint)*(byte *)(param_3 + 0x42c);
  uVar8 = (uint)*(byte *)(param_3 + 0x434);
  if (uVar4 == 0x42) {
    while( true ) {
      if (param_4 == 0x41) {
        param_4 = 0x43;
      }
      uVar3 = (undefined1)param_4;
      uVar4 = uVar5;
      if ((((param_4 != uVar5) && (uVar4 = uVar6, param_4 != uVar6)) &&
          (uVar4 = uVar1, param_4 != uVar1)) &&
         ((uVar4 = uVar7, param_4 != uVar7 && (uVar4 = uVar8, param_4 != uVar8))))
      goto LAB_0c668c9a;
      if (uVar4 == 0xff) break;
      param_4 = uVar4 + 1 & 0xff;
    }
  }
  else if (uVar5 == 0x42) {
    while( true ) {
      if (param_4 == 0x41) {
        param_4 = 0x43;
      }
      uVar5 = uVar4;
      if (((uVar4 != param_4) && (uVar5 = uVar6, param_4 != uVar6)) &&
         ((uVar5 = uVar1, param_4 != uVar1 &&
          ((uVar5 = uVar7, param_4 != uVar7 && (uVar5 = uVar8, param_4 != uVar8))))))
      goto LAB_0c668c90;
      if (uVar5 == 0xff) break;
      param_4 = uVar5 + 1 & 0xff;
    }
  }
  else if (uVar6 == 0x42) {
    while( true ) {
      if (param_4 == 0x41) {
        param_4 = 0x43;
      }
      uVar6 = uVar4;
      if ((((uVar4 != param_4) && (uVar6 = uVar5, param_4 != uVar5)) &&
          (uVar6 = uVar1, param_4 != uVar1)) &&
         ((uVar6 = uVar7, param_4 != uVar7 && (uVar6 = uVar8, param_4 != uVar8))))
      goto LAB_0c668c90;
      if (uVar6 == 0xff) break;
      param_4 = uVar6 + 1 & 0xff;
    }
  }
  else {
LAB_0c668c6c:
    if (uVar4 == param_4) goto LAB_0c668de4;
LAB_0c668c72:
    if (param_4 == uVar5) goto LAB_0c668de4;
LAB_0c668c78:
    if (uVar6 == param_4) goto LAB_0c668de4;
    if (uVar1 != param_4) goto LAB_0c668c84;
    if (uVar1 != 0xff) {
      while (param_4 = param_4 + 1 & 0xff, param_4 == 0x41) {
LAB_0c668df8:
        if (uVar7 != 0x42) {
          if (uVar8 == 0x42) {
            param_4 = 0x43;
            break;
          }
          param_4 = 0x42;
          goto LAB_0c668c90;
        }
        param_4 = 0x44;
        if (uVar4 == 0x43) goto LAB_0c668c72;
        if (uVar5 == 0x43) {
          param_4 = 0x43;
          goto LAB_0c668dea;
        }
        if (uVar6 == 0x43) {
          param_4 = 0x43;
          goto LAB_0c668dea;
        }
        if (uVar1 != 0x43) {
          param_4 = 0x43;
LAB_0c668c84:
          if (uVar7 == param_4) goto LAB_0c668de4;
          while (uVar8 == param_4) {
LAB_0c668de4:
            if (param_4 == 0xff) {
              return (undefined1 *)0x0;
            }
LAB_0c668dea:
            while( true ) {
              while( true ) {
                param_4 = param_4 + 1 & 0xff;
                if (param_4 != 0x41) goto LAB_0c668c6c;
                if (uVar1 != 0x42) goto LAB_0c668df8;
                if (uVar4 == 0x43) {
                  param_4 = 0x44;
                  goto LAB_0c668c72;
                }
                if (uVar5 != 0x43) break;
                if (uVar4 != 0x44) {
                  param_4 = 0x44;
                  goto LAB_0c668c78;
                }
                param_4 = 0x44;
              }
              if (uVar6 == 0x43) {
                param_4 = 0x44;
                goto LAB_0c668c6c;
              }
              if (uVar7 != 0x43) break;
              param_4 = 0x43;
            }
            param_4 = 0x43;
          }
          goto LAB_0c668c90;
        }
        param_4 = 0x43;
      }
      goto LAB_0c668c6c;
    }
  }
  return (undefined1 *)0x0;
}


