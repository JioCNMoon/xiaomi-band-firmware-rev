// lvx_reminder_notify_procedural_tasks_start_specified_level_4 @ 0xc5b7430  (thumb)

void lvx_reminder_notify_procedural_tasks_start_specified_level_4(int param_1,char *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (*param_2 == '\a') {
    cVar1 = param_2[8];
    if (cVar1 == '\x18') {
      iVar5 = 0;
      FUN_0ca4ef40(6,0,0x2cc386b4,0x2cc37ff0);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      uVar2 = *(undefined2 *)(param_2 + 0x54);
      *(undefined2 *)(param_1 + 0xc) = uVar2;
      FUN_0ca4ef40(6,0,0x2cc3852c,0x2cc37ff0,uVar2);
      iVar3 = param_1;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          uVar4 = *(undefined4 *)(param_2 + iVar5 * 8 + 0x5a);
          *(undefined4 *)(iVar3 + 0xe) = *(undefined4 *)(param_2 + iVar5 * 8 + 0x56);
          *(undefined4 *)(iVar3 + 0x12) = uVar4;
          FUN_0ca4ef40(6,0,0x2cc3854c,0x2cc37ff0,*(undefined1 *)(iVar3 + 0xe),
                       *(undefined1 *)(iVar3 + 0xf));
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 8;
        } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
    }
    else {
      if (cVar1 != '\x19') {
        FUN_0ca4ef40(3,0,0x2cc38744,0x2cc37ff0,cVar1);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc386dc,0x2cc37ff0);
      uStack_50 = (uint)*(byte *)(param_1 + 0x28);
      if (uStack_50 == 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        uStack_4c = uStack_50;
        uStack_48 = uStack_50;
        uStack_44 = uStack_50;
        FUN_0ca61a5c(1,&uStack_50);
        uStack_68 = uStack_50;
        uStack_64 = uStack_4c;
        FUN_0ca52f8c(&uStack_68,&uStack_50);
        *(uint *)(param_1 + 0x24) = (iStack_3c + 0x76c) * 10000 + iStack_40 * 100 + 100 + uStack_44;
        uStack_5c = *(undefined4 *)(param_2 + 0x68);
        uStack_58 = *(undefined4 *)(param_2 + 0x6c);
        uStack_54 = *(undefined4 *)(param_2 + 0x70);
        iVar3 = FUN_0c5b71fc(param_1,&uStack_5c);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cc38704,0x2cc37ff0);
        }
        FUN_0ca4ef40(6,0,0x2cc3871c,0x2cc37ff0,*(undefined4 *)(param_1 + 0x24),
                     *(undefined1 *)(param_1 + 0x28));
      }
    }
  }
  else if (((*param_2 == '\x02') && (param_2[8] == '\x12')) && (param_2[9] == '\f')) {
    *(undefined1 *)(param_1 + 0x20) = 1;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    FUN_0ca61a5c(1,&uStack_50);
    FUN_0ca4ef40(6,0,0x2cc38768,0x2cc37ff0,1);
  }
  return;
}


