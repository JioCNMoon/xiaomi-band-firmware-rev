// FUN_0c9551ca @ 0xc9551ca  (thumb)

int FUN_0c9551ca(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = param_4;
  uStack_2c = param_4;
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uStack_40 = param_4;
    uStack_3c = param_4;
    iStack_38 = param_4;
    uStack_34 = param_4;
    FUN_0ca4ef40(3,0,0x2cce9348,0x2ce0d860,0x2cc740cc);
  }
  else {
    uStack_40 = *(undefined4 *)(*param_1 + 0xc);
    uStack_34 = (uint)*(byte *)(param_2 + 0x48);
    iStack_38 = param_2 + 8;
    uStack_3c = CONCAT22(0x80,*(undefined2 *)(*param_1 + 8));
    if (*(char *)(param_2 + 0x4f) != '\0') {
      do {
        if ((char)param_1[0x10] == '\0') {
          iVar1 = FUN_0c94b950(*param_1 + 4,&uStack_40,1);
          if (iVar1 < 0) {
            if ((char)param_1[0x10] == '\0') {
              iVar2 = FUN_0c94b9c0(*param_1 + 4);
              if (-1 < iVar2) {
                FUN_0ca4ef40(4,0,0x2cce9394,0x2ce0d84c,0x2cc740cc);
                goto LAB_0c95521e;
              }
            }
            else {
              iVar2 = -5;
            }
            FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d84c,0x2cc740cc,iVar2);
          }
          else if (iVar1 == 0) {
            if (*(char *)(param_2 + 0x48) == '\0') {
              return 0;
            }
            puVar5 = (undefined1 *)(param_2 + 7);
            do {
              FUN_0ca4ef40(3,0,0x2cce93b4,0x2ce0d860,0x2cc740cc,puVar5[1]);
              puVar4 = puVar5 + (-6 - param_2);
              puVar5 = puVar5 + 1;
            } while ((int)puVar4 < (int)(uint)*(byte *)(param_2 + 0x48));
            return 0;
          }
        }
        else {
          iVar1 = -5;
        }
LAB_0c95521e:
        FUN_0ca4ef40(3,0,0x2cce93c4,0x2ce0d860,0x2cc740cc);
        FUN_0c9fdf8c(20000);
        cVar3 = *(char *)(param_2 + 0x4f) + -1;
        *(char *)(param_2 + 0x4f) = cVar3;
        if (cVar3 == '\0') {
          return iVar1;
        }
      } while( true );
    }
  }
  return 1;
}


