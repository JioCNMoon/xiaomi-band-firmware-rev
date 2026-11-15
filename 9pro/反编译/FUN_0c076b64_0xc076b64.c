// FUN_0c076b64 @ 0xc076b64  (thumb)

int FUN_0c076b64(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,char param_6,char param_7)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uStack_80;
  char cStack_7f;
  char cStack_7e;
  undefined1 uStack_7d;
  undefined1 auStack_7c [104];
  
  uStack_7d = 0;
  uStack_80 = 0x25;
  cStack_7f = param_6;
  cStack_7e = param_7;
  if (param_7 != '\0') {
    cStack_7f = param_7;
    cStack_7e = param_6;
  }
  iVar1 = FUN_0c068780(auStack_7c,100,&uStack_80,param_5);
  puVar3 = auStack_7c;
  while (auStack_7c + iVar1 != puVar3) {
    puVar4 = puVar3 + 1;
    if ((param_2 == 0) || (iVar2 = FUN_unresolved(param_2,*puVar3), puVar3 = puVar4, iVar2 == -1)) {
      param_2 = 0;
      puVar3 = puVar4;
    }
  }
  return param_2;
}


