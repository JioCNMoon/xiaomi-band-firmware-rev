// FUN_0c6daea4 @ 0xc6daea4  (thumb)

undefined4 FUN_0c6daea4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uStack_124;
  undefined1 auStack_120 [256];
  
  uStack_124 = 0x100;
  iVar2 = FUN_0c6e4698(param_3,auStack_120,0x20);
  if (iVar2 - 1U < 0x20) {
    puVar3 = (undefined4 *)ps_record_2(1,iVar2 + 7);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined1 *)((int)puVar3 + 5) = 0x4f;
      *(char *)((int)puVar3 + 6) = (char)iVar2;
      *(char *)(puVar3 + 1) = (char)iVar2 + '\x02';
      *puVar3 = 0x1f080;
      func_0x0c595e30((int)puVar3 + 7,auStack_120,iVar2);
      iVar2 = FUN_0c987530(param_1,param_2,puVar3,iVar2 + 7,auStack_120,&uStack_124);
      FUN_0ca57f88(puVar3);
      if (iVar2 == 0) {
        if (uStack_124 < 2) {
          uVar4 = 0;
          uVar5 = 0;
        }
        else {
          cVar1 = auStack_120[uStack_124 - 2];
          iVar2 = uStack_124 - 1;
          if (cVar1 == -0x70) {
            if (auStack_120[iVar2] == '\0') {
              return 0;
            }
          }
          else if ((cVar1 == 'c') && (auStack_120[iVar2] == ' ')) {
            FUN_0ca4ef40(4,0,0x2cc6fd8c,0x2cc6f468,0x2cdd2f04);
            return 0;
          }
          uVar5 = auStack_120[uStack_124 - 2];
          uVar4 = auStack_120[iVar2];
        }
        FUN_0ca4ef40(3,0,0x2cc6fdb8,0x2cc6f468,0x2cdd2f04,uVar5,uVar4);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc6fd5c,0x2cc6f468,0x2cdd2f04,iVar2);
      }
    }
  }
  return 0xffffffff;
}


