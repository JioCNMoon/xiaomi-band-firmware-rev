// FUN_0c14f9a0 @ 0xc14f9a0  (thumb)

int * FUN_0c14f9a0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,char param_6,char param_7)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uStack_80;
  char cStack_7f;
  char cStack_7e;
  undefined1 uStack_7d;
  undefined1 auStack_7c [100];
  
  cStack_7f = param_6;
  cStack_7e = param_7;
  uStack_7d = 0;
  uStack_80 = 0x25;
  if (param_7 != '\0') {
    cStack_7f = param_7;
    cStack_7e = param_6;
  }
  iVar1 = FUN_0c130f94(auStack_7c,100,&uStack_80,param_5);
  if (iVar1 != 0) {
    puVar5 = auStack_7c + 1;
    if (param_2 != (int *)0x0) {
      puVar3 = (undefined1 *)param_2[6];
      if (puVar3 == (undefined1 *)param_2[7]) goto LAB_0c14fa12;
      do {
        param_2[6] = (int)(puVar3 + 1);
        *puVar3 = auStack_7c[0];
        puVar4 = puVar5;
        while( true ) {
          if (auStack_7c + iVar1 == puVar4) {
            return param_2;
          }
          puVar3 = (undefined1 *)param_2[6];
          puVar5 = puVar4 + 1;
          auStack_7c[0] = *puVar4;
          if (puVar3 != (undefined1 *)param_2[7]) break;
LAB_0c14fa12:
          iVar2 = (**(code **)(*param_2 + 0x34))(param_2);
          puVar4 = puVar5;
          if (iVar2 == -1) goto LAB_0c14f9e0;
        }
      } while( true );
    }
LAB_0c14f9e0:
    param_2 = (int *)0x0;
  }
  return param_2;
}


