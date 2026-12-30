// FUN_0c3d5b24 @ 0xc3d5b24  (thumb)

int * FUN_0c3d5b24(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_r8;
  int iVar7;
  undefined4 *unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  int *piVar8;
  undefined1 auStack_20 [4];
  
  cVar1 = (char)*param_2;
  piVar3 = param_1;
  if (cVar1 == '\x02') {
    if (((short)param_2[2] == 0x90c) && (*(char *)((int)param_1 + 0x202) == '\0')) {
      func_0x0c4c8980((char *)((int)param_1 + 0xa2),0,0x52);
      binary_parse_get_animation(0x2cb7ea04);
      if (param_1[0x81] != 0) {
        FUN_0c688864(param_1[0x81],0x3c);
      }
      param_1[0x81] = 0;
      iVar2 = FUN_0c689664(0x3c);
      if (iVar2 != 0) {
        func_0x0c4c8980(iVar2,0,0x3c);
      }
      param_1[0x81] = iVar2;
      FUN_0c3d58e8(param_1);
      piVar3 = (int *)FUN_0c130d20(6,0x2cb7ea38,0x2cb7e4f0);
    }
  }
  else if (cVar1 == '\t') {
    if ((char)param_2[2] == '\x01') {
      FUN_0c130d20(6,0x2cb7ea50,0x2cb7e4f0);
      piVar3 = (int *)FUN_0c3d546c(param_1);
    }
  }
  else if (cVar1 == '\x01') {
    iVar2 = param_2[2];
    *(short *)(param_1 + 0x80) = (short)iVar2;
    piVar6 = (int *)(uint)*(byte *)((int)param_2 + 0xb);
    piVar8 = piVar6;
    piVar3 = (int *)FUN_0c130d20(6,0x2cb7ea60,0x2cb7e4f0,*(char *)((int)param_2 + 10),(short)iVar2,
                                 piVar6);
    if ((*(char *)((int)param_2 + 0xb) != '\x02') &&
       (piVar5 = (int *)(uint)*(ushort *)(param_2 + 2), piVar5 != (int *)0x32b)) {
      switch(*(char *)((int)param_2 + 10)) {
      case '\x02':
      case '\t':
        return param_2;
      case '\x03':
        iVar2 = FUN_0c9a7260(*unaff_r9,0xc3d5bf0,1,param_2,param_2);
        iVar7 = *piVar6;
        *param_1 = iVar2;
        if (iVar7 == 0) {
          uVar4 = 0x2cbaab78;
code_r0x0c495d86:
          piVar3 = (int *)FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24980,uVar4,piVar8);
          return piVar3;
        }
        uRam2011239c = FUN_0c99f480();
        unaff_r11 = (undefined4 *)0x2011239c;
        unaff_r10 = param_2;
code_r0x0c495ca4:
        do {
          iVar7 = *piVar6;
          uVar4 = FUN_0c408514(*unaff_r9);
          param_1 = (int *)((int)param_2 + 2);
          iVar2 = *piVar6;
          *(undefined4 *)(iVar7 + (int)param_1 * 4) = uVar4;
          if (*(int *)(iVar2 + (int)param_1 * 4) == 0) {
            uVar4 = 0x2cbaab80;
            goto code_r0x0c495d86;
          }
          switch(param_2) {
          case (int *)0x1:
            FUN_0c12a8bc(auStack_20,0x40,uRam20112388,5);
            break;
          case (int *)0x2:
            FUN_0c12a8bc(auStack_20,0x40,uRam2011238c,10);
            break;
          case (int *)0x3:
            FUN_0c12a8bc(auStack_20,0x40,uRam20112390,0xf);
            break;
          case (int *)0x4:
            FUN_0c12a8bc(auStack_20,0x40,uRam20112394,0x14);
            break;
          default:
            piVar8 = (int *)0x0;
            FUN_0c408560(*(undefined4 *)(iVar2 + 8),0,uRam20112384,0,0,0,6);
            FUN_0c408ce0(*(undefined4 *)(*piVar6 + 8),0);
            uVar4 = FUN_0c408c60(*(undefined4 *)(*piVar6 + 8));
            FUN_0c99f4cc(*unaff_r11,uVar4);
            func_0x0c4c83f0(uVar4,&UNK_0c555abd,7,0);
            func_0x0c4c91b0(uVar4,4);
            func_0x0c4c8ef0(((undefined4 *)*piVar6)[2],*(undefined4 *)*piVar6,0xe,0,0x14);
            param_2 = (int *)0x1;
            goto code_r0x0c495ca4;
          }
          piVar8 = unaff_r10;
          FUN_0c408560(*(undefined4 *)(*piVar6 + (int)param_1 * 4),0,auStack_20,0,unaff_r10,
                       unaff_r10,6);
FUN_0c495cf6:
          piVar5 = param_2;
          FUN_0c408ce0(*(undefined4 *)(*piVar6 + (int)param_1 * 4),0);
          unaff_r8 = FUN_0c408c60(*(undefined4 *)(*piVar6 + (int)param_1 * 4));
          FUN_0c99f4cc(*unaff_r11,unaff_r8);
          param_2 = piVar5;
FUN_0c495d1a:
          func_0x0c4c83f0(unaff_r8,&UNK_0c555abd,7,piVar5);
          func_0x0c4c91b0(unaff_r8,4);
          param_2 = (int *)((int)param_2 + 1);
          piVar3 = (int *)func_0x0c4c8ef0(*(undefined4 *)(*piVar6 + (int)param_1 * 4),
                                          *(undefined4 *)(*piVar6 + (int)param_2 * 4),0xe,0,8);
          if (param_2 == (int *)0x5) {
            return piVar3;
          }
        } while( true );
      case '\x04':
      case '\a':
      case '\b':
        iVar2 = FUN_0c9aead0();
        if (iVar2 != 0) {
          FUN_0c9aea98(*param_2);
        }
        bounceOut(0x2cb87b40,0);
        FUN_0c981584(0x16000f,0,1);
        piVar3 = (int *)FUN_0c981584(0x16000b,0,1);
        return piVar3;
      case '\x05':
        goto FUN_0c495d1a;
      case '\x06':
        goto FUN_0c495cf6;
      }
    }
  }
  return piVar3;
}


