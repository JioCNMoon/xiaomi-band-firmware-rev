// FUN_0c310fe8 @ 0xc310fe8  (thumb)

void FUN_0c310fe8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    iVar4 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar4 = *(int *)(param_2 + -4);
  }
  do {
    if (iVar4 == 0) {
      cVar3 = *(char *)(param_1 + 0x121) == '\x02' || *(char *)(param_1 + 0x121) == '\x04';
LAB_0c311028:
      if (cVar3 != '\0') {
        iVar4 = FUN_0c310bd4(0xc);
        if (iVar4 == 0) {
          uVar1 = FUN_0c071170(2);
          puVar2 = (undefined1 *)FUN_0c071170(2);
          uVar5 = 0x8af200c;
        }
        else {
          uVar1 = FUN_0c071170(6);
          puVar2 = (undefined1 *)FUN_0c071170(6);
          func_0x0c4349c0(uVar1,0,6);
          func_0x0c4349c0(puVar2,0,6);
          uVar5 = 0x89aa042;
          *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_1 + 0x136);
          *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(param_1 + 0x138);
        }
        *puVar2 = 1;
        puVar2[1] = *(undefined1 *)(param_1 + 0x134);
        FUN_0c310fb4(param_1,4,uVar1,param_2,uVar5,param_2);
        FUN_0c310fb4(param_1,4,puVar2,param_2,uVar5,0);
      }
      return;
    }
    if ((*(short *)(iVar4 + 0x14) == 0x200c) || (*(short *)(iVar4 + 0x14) == 0x2042)) {
      cVar3 = **(char **)(iVar4 + 4);
      goto LAB_0c311028;
    }
    iVar4 = *(int *)(iVar4 + -4);
  } while( true );
}


