// FUN_0c75270c @ 0xc75270c  (thumb)

undefined4 FUN_0c75270c(undefined4 param_1,int param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0x41) {
    if (pcRam2013c18c != (code *)0x0) {
      puVar2 = (undefined1 *)ctrl_data_init(param_4 + 2);
      *puVar2 = 0xff;
      puVar2[1] = param_4;
      func_0x0c4c8db0(puVar2 + 2,param_3,(uint)param_4);
      (*pcRam2013c18c)(puVar2,0);
      status_init(puVar2);
    }
  }
  else if (param_2 == 0x7f) {
    if (pcRam2013c18c != (code *)0x0) {
      (*pcRam2013c18c)(param_3,param_1);
    }
  }
  else if (iRam200e79f4 != -1) {
    piVar4 = (int *)0x200e79f4;
    iVar3 = iRam200e79f4;
    do {
      if (param_2 == iVar3) {
        if ((code *)piVar4[1] == (code *)0x0) {
          return 0;
        }
        uVar1 = (*(code *)piVar4[1])(param_3);
        return uVar1;
      }
      piVar4 = piVar4 + 2;
      iVar3 = *piVar4;
    } while (iVar3 != -1);
  }
  return 0;
}


