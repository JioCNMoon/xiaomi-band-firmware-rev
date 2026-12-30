// FUN_0c74b6e0 @ 0xc74b6e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c74b802) */
/* WARNING: Removing unreachable block (ram,0x0c74b808) */
/* WARNING: Removing unreachable block (ram,0x0c74b80e) */

void FUN_0c74b6e0(uint param_1,uint *param_2,byte *param_3,short param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  short sVar4;
  uint uVar5;
  
  FUN_0c72a0f0(0x2cc81154,param_4);
  iVar2 = FUN_0c72abf0(*piRam2013c118 + 0x20,param_2);
  if ((iVar2 == 0) || ((*param_2 & 0xff00) != 0x800)) goto LAB_0c74b714;
  FUN_0c73e434(param_2[2]);
  uVar5 = param_1 >> 0x10;
  if ((*param_2 & 0x10000000) == 0) {
    puVar3 = (undefined1 *)param_2[6];
    if (param_4 == 0x70) goto LAB_0c74b824;
    if (param_4 == 0x77) {
      bVar1 = false;
LAB_0c74b7c6:
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0xe;
        puVar3[2] = 1;
        puVar3[1] = (char)(param_1 >> 0x10) + '\x03';
        puVar3[3] = (char)param_2[5];
        puVar3[4] = (char)(param_2[5] >> 8);
        func_0x0c4c8db0(puVar3 + 5,param_3,uVar5);
      }
LAB_0c74b792:
      FUN_0c74afec(param_2,1,puVar3,0);
      if (!bVar1) goto LAB_0c74b714;
      goto LAB_0c74b7a2;
    }
    if (param_4 == 0x41) {
      if (puVar3 == (undefined1 *)0x0) {
        FUN_0c74afec(param_2,1,0,0);
        goto LAB_0c74b714;
      }
      bVar1 = false;
LAB_0c74b780:
      *puVar3 = 0xff;
      func_0x0c4c8db0(puVar3 + 1,param_3,*param_3 + 1);
      goto LAB_0c74b792;
    }
  }
  else {
    if (uVar5 == 0) {
      if (param_4 == 0x41) {
        FUN_0c74afec(param_2,1,0);
        goto LAB_0c74b714;
      }
      if (param_4 != 0x70) {
        FUN_0c74afec(param_2,1,0,0);
        goto LAB_0c74b714;
      }
    }
    else if (param_4 != 0x70) {
      puVar3 = (undefined1 *)ctrl_data_init(uVar5 + 5);
      if (param_4 == 0x70) {
        sVar4 = *(short *)param_3;
        if (sVar4 == 0x100) goto LAB_0c74b84e;
      }
      else {
        if (param_4 == 0x77) {
          bVar1 = true;
          goto LAB_0c74b7c6;
        }
        if ((param_4 == 0x41) && (puVar3 != (undefined1 *)0x0)) {
          bVar1 = true;
          goto LAB_0c74b780;
        }
LAB_0c74b84e:
        sVar4 = 0;
      }
      FUN_0c74afec(param_2,1,puVar3,sVar4);
LAB_0c74b7a2:
      status_init(puVar3);
      goto LAB_0c74b714;
    }
    puVar3 = (undefined1 *)0x0;
LAB_0c74b824:
    if (*(short *)param_3 != 0x100) {
      FUN_0c74afec(param_2,1,puVar3);
      goto LAB_0c74b714;
    }
  }
  FUN_0c74afec(param_2,1,puVar3,0);
LAB_0c74b714:
  status_init(param_3);
  return;
}


