// FUN_0c6da6c4 @ 0xc6da6c4  (thumb)

undefined4 FUN_0c6da6c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  char cVar5;
  uint uStack_14c;
  undefined1 auStack_148 [30];
  char acStack_12a [262];
  
  uStack_14c = 0x100;
  iVar2 = FUN_0c6e4698(param_3,acStack_12a + 2,0x20);
  if (iVar2 - 1U < 0x20) {
    puVar3 = (undefined4 *)ps_record_2(1,iVar2 + 7);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined1 *)((int)puVar3 + 5) = 0x4f;
      *(char *)((int)puVar3 + 6) = (char)iVar2;
      *(char *)(puVar3 + 1) = (char)iVar2 + '\x02';
      *puVar3 = 0x101f080;
      func_0x0c595e30((int)puVar3 + 7,acStack_12a + 2,iVar2);
      iVar2 = FUN_0c987530(param_1,param_2,puVar3,iVar2 + 7,acStack_12a + 2,&uStack_14c);
      FUN_0ca57f88(puVar3);
      if (iVar2 == 0) {
        if (uStack_14c < 2) {
          cVar4 = '\0';
          cVar5 = '\0';
        }
        else {
          if (acStack_12a[uStack_14c] == -0x70) {
            if (acStack_12a[uStack_14c + 1] == '\0') {
              return 0;
            }
          }
          else if (acStack_12a[uStack_14c] == 'c') {
            if (acStack_12a[uStack_14c + 1] == '0') {
              FUN_0ca4ef40(4,0,0x2cc6f998,0x2cc6f468,0x2cdd2ef4);
              FUN_0ca42cbc(0x2cc6f9c8,acStack_12a + 2,uStack_14c);
              uVar1 = uStack_14c;
              if ((((param_4 != 0) && (3 < uStack_14c)) && (param_3 != 0)) &&
                 (((param_5 != 0 && (iVar2 = FUN_0c6e4698(param_3,auStack_148,0x20), 0 < iVar2)) &&
                  (iVar2 = FUN_0c6da5a8(acStack_12a + 2,uVar1 - 2,auStack_148,iVar2,param_4,0x40),
                  iVar2 == 0)))) {
                return 1;
              }
              FUN_0ca4ef40(3,0,0x2cc6f9d4,0x2cc6f468,0x2cdd2ef4);
              return 0xffffffff;
            }
            if (acStack_12a[uStack_14c + 1] == ' ') {
              FUN_0ca4ef40(4,0,0x2cc6fa04,0x2cc6f468,0x2cdd2ef4);
              return 0xffffffff;
            }
          }
          cVar5 = acStack_12a[uStack_14c];
          cVar4 = acStack_12a[uStack_14c + 1];
        }
        FUN_0ca4ef40(3,0,0x2cc6fa2c,0x2cc6f468,0x2cdd2ef4,cVar5,cVar4);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc6f96c,0x2cc6f468,0x2cdd2ef4,iVar2);
      }
    }
  }
  return 0xffffffff;
}


